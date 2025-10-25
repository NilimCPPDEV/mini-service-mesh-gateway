#include "Router.h"
#include <fstream>
#include <iostream>
#include "nlohmann/json.hpp"
using json = nlohmann::json;

void Router::loadRoutes(const std::string& filePath) {
    std::ifstream file(filePath);
    if (!file.is_open()) {
        std::cerr << "❌ Could not open routes file: " << filePath << std::endl;
        return;
    }
    json data;
    file >> data;
    for (auto& [key, value] : data.items()) {
        routes[key] = value;
    }
    std::cout << "✅ Routes loaded: " << routes.size() << std::endl;
}

std::string Router::getResponse(const std::string& path) const {
    if (auto it = routes.find(path); it != routes.end()) {
        return it->second;
    }
    return "404 Not Found";
}
