#ifndef SORTINGMETHOD_H
#define SORTINGMETHOD_H

#include <vector>
#include "Game.h"

class SortingMethod {
public:
    virtual ~SortingMethod();
    virtual void sort(std::vector<Game>& games) const = 0;
};

#endif
