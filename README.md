@"
# 🧠 Mini Service Mesh Gateway (C++17 | No Boost)

A lightweight HTTP gateway built in **modern C++17** using **Winsock and JSON-based routing**.  
It demonstrates backend fundamentals like routing, concurrency, and socket programming — all without external frameworks.

---

## 🚀 Features
- Pure **C++17**, no Boost or frameworks.
- Lightweight HTTP server using **Winsock**.
- Dynamic routing from a **JSON configuration file**.
- Simple **multi-threaded** request handling.
- Buildable via **CMake + MinGW** directly in Visual Studio Code.

---

## 🧱 Folder Structure
mini-service-mesh-gateway/
├── include/nlohmann/json.hpp
├── src/
│ ├── HttpServer.cpp/h
│ ├── Router.cpp/h
│ └── main.cpp
├── config/routes.json
├── CMakeLists.txt
├── .gitignore
└── README.md


---

## 🛠️ Build & Run
```bash
mkdir build
cd build
cmake ..
cmake --build . -j4
./gateway.exe

⚙️ Example Routes

config/routes.json

{
  "/hello": "Hello from Service A!",
  "/status": "Gateway running fine",
  "/time": "System time: response generated successfully"
}

💡 Future Enhancements

Add rate limiting

Logging with timestamps

Metrics (request count, latency)

Dockerization for AWS deployment
"@ | Out-File -Encoding UTF8 README.md
