#include "server.h"
#include <openssl/ssl.h>
#include <boost/asio.hpp>
#include <fmt/format.h>

Server::Server(int port) : port_(port) {
    SSL_library_init();
    spdlog::info(fmt::format("Server initialised on port {}", port_));
}

void Server::run() {
    boost::asio::io_context io;
    // accept loop
}
