#pragma once
#include <string>
#include "Router.h"

class HttpServer {
public:
    HttpServer(int port, const Router& router);
    void start();
private:
    int port_;
    const Router& router_;
};
