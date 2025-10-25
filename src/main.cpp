#include "HttpServer.h"
#include "Router.h"
#include <iostream>

int main() {
    std::cout << "🧠 Mini Service Mesh Gateway (No Boost, C++17)\n";

    Router router;
    router.loadRoutes("config/routes.json");

    HttpServer server(8080, router);
    server.start();

    return 0;
}
