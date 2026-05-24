#include <iostream>
#include <spdlog/spdlog.h>
#include "server.h"

int main() {
    spdlog::info("conanfile_txt_app starting");
    Server srv(8443);
    srv.run();
    return 0;
}
