#include "SortByTitle.h"
#include <algorithm>

void SortByTitle::sort(std::vector<Game>& games) const {
    std::sort(games.begin(), games.end(),
              [](const Game& a, const Game& b) {
                  return a.getTitle() < b.getTitle();
              });
}
