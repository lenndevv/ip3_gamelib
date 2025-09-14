#include "SortByHours.h"
#include <algorithm>

void SortByHours::sort(std::vector<Game>& games) const {
    std::sort(games.begin(), games.end(),
              [](const Game& a, const Game& b) {
                  return a.getHours() < b.getHours();
              });
}
