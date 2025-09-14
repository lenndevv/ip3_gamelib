#include "GameLibrary.h"

void GameLibrary::addGame(const Game& game) {
    games.push_back(game);
}

void GameLibrary::setSortingMethod(std::unique_ptr<SortingMethod> method) {
    sortingMethod = std::move(method);
}

void GameLibrary::sortGames() {
    if (sortingMethod) {
        sortingMethod->sort(games);
    }
}

void GameLibrary::print() const {
    for (const auto& g : games) {
        std::cout << g.getTitle() << " (" << g.getHours() << "h)" << std::endl;
    }
}

const std::vector<Game>& GameLibrary::getGames() const {
    return games;
}
