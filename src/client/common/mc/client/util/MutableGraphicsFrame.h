#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MutableGraphicsFrame {
public:
    // MutableGraphicsFrame inner types declare
    // clang-format off
    struct Lifetime;
    // clang-format on

    // MutableGraphicsFrame inner types define
#if defined(LL_PLAT_C)
    enum class InsertError : int {};
#endif

    enum class SubmitError : int {};

    struct Lifetime {};
};
