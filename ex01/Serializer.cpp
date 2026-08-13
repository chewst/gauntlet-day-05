#include "Serializer.hpp"
#include <iostream>

// Serializer turns a GameState into text, return the text of level=3;hp=27

std::string Serializer::serialize(const GameState& state) {
    std::string text = "level=" + std::to_string(state.level) + ";hp=" + std::to_string(state.hp);

    std::cout << "serialize -> " << text << '\n';

    return text;
}