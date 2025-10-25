#include "HttpServer.h"
#include <iostream>
#include <thread>
#include <sstream>
#include <ctime>
#include <winsock2.h>

#pragma comment(lib, "ws2_32.lib")

HttpServer::HttpServer(int port, const Router& router)
    : port_(port), router_(router) {}

void HttpServer::start() {
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2, 2), &wsaData);

    SOCKET serverSocket = socket(AF_INET, SOCK_STREAM, 0);

    sockaddr_in serverAddr{};
    serverAddr.sin_family = AF_INET;
    serverAddr.sin_port = htons(port_);
    serverAddr.sin_addr.s_addr = INADDR_ANY;

    bind(serverSocket, (sockaddr*)&serverAddr, sizeof(serverAddr));
    listen(serverSocket, 5);

    std::cout << "🚀 Gateway listening on port " << port_ << "...\n";

    while (true) {
        SOCKET clientSocket = accept(serverSocket, nullptr, nullptr);
        std::thread([this, clientSocket]() {
            char buffer[1024] = {0};
            recv(clientSocket, buffer, sizeof(buffer), 0);
            std::string request(buffer);
            
            // Parse request line (basic)
            std::istringstream reqStream(request);
            std::string method, path, version;
            reqStream >> method >> path >> version;

            std::string body = router_.getResponse(path);
            std::ostringstream resp;
            resp << "HTTP/1.1 200 OK\r\n"
                 << "Content-Type: text/plain\r\n"
                 << "Content-Length: " << body.size() << "\r\n"
                 << "Connection: close\r\n\r\n"
                 << body;

            std::string response = resp.str();
            send(clientSocket, response.c_str(), (int)response.size(), 0);
            closesocket(clientSocket);
        }).detach();
    }

    closesocket(serverSocket);
    WSACleanup();
}
