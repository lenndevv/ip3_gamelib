#include "Game.h"

Game::Game(const std::string& title, int hours)
    : title(title), hours(hours) {}

std::string Game::getTitle() const { return title; }
int Game::getHours() const { return hours; }
