#ifndef SORTBYTITLE_H
#define SORTBYTITLE_H

#include "SortingMethod.h"

class SortByTitle : public SortingMethod {
public:
    void sort(std::vector<Game>& games) const override;
};

#endif
