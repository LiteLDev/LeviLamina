#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"

// auto generated forward declare list
// clang-format off
class XoroshiroRandom;
// clang-format on

class WhiteNoise {
public:
    // member variables
    // NOLINTBEGIN
    ::XoroshiroPositionalRandomFactory mFactory;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WhiteNoise(::XoroshiroRandom&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WhiteNoise();
    // NOLINTEND
};
