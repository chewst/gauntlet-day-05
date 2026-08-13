#pragma once
#include <string>

class Visitor;   // Entity only needs a reference to it

class Entity {
public:
    virtual std::string describe() const = 0;
    virtual void accept(Visitor& v) = 0;
    virtual ~Entity() = default;
};