#include "EntityFactory.hpp"
#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> kinds = {"orc", "bat", "boss", "bat"};

    for (const auto& kind : kinds) {
        auto e = EntityFactory::make(kind);
        std::cout << "spawned " << e->describe() << '\n';
    }
}