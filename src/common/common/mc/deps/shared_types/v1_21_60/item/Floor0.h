#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Floor0 {
public:
    // member variables
    // NOLINTBEGIN
    uchar  order;
    ushort rate;
    ushort bark_map_size;
    uchar  amplitude_bits;
    uchar  amplitude_offset;
    uchar  number_of_books;
    uchar  book_list[16];
    // NOLINTEND
};
