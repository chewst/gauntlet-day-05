#pragma once
#include "Entity.hpp"
#include <memory>
#include <string>

class EntityFactory {
public:
    // use static - call it directly through the class with EntityFactory::make(kind) in main
    // no need create objects
    static std::unique_ptr<Entity> make(const std::string& kind);
};