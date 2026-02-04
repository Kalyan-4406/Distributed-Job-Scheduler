#include "logger.h"
#include <iostream>
void log(const std::string& m) {
    std::cout << "[LOG] " << m << "\n";
}
