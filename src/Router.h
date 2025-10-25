#pragma once
#include <string>
#include <unordered_map>

class Router {
private:
    std::unordered_map<std::string, std::string> routes;
public:
    void loadRoutes(const std::string& filePath);
    std::string getResponse(const std::string& path) const;
};
