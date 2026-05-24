#pragma once
#include <spdlog/spdlog.h>

class Server {
public:
    explicit Server(int port);
    void run();
private:
    int port_;
};
