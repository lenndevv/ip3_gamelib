#ifndef SORTBYHOURS_H
#define SORTBYHOURS_H

#include "SortingMethod.h"

class SortByHours : public SortingMethod {
public:
    void sort(std::vector<Game>& games) const override;
};

#endif
