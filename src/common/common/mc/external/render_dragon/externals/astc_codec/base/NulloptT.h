#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec::base {

struct NulloptT {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NulloptT(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NulloptT();
    // NOLINTEND
};

} // namespace astc_codec::base
