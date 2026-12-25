#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Floor1 {
public:
    // member variables
    // NOLINTBEGIN
    uchar  partitions;
    uchar  partition_class_list[32];
    uchar  class_dimensions[16];
    uchar  class_subclasses[16];
    uchar  class_masterbooks[16];
    short  subclass_books[16][8];
    ushort Xlist[250];
    uchar  sorted_order[250];
    uchar  neighbors[250][2];
    uchar  floor1_multiplier;
    uchar  rangebits;
    int    values;
    // NOLINTEND
};
