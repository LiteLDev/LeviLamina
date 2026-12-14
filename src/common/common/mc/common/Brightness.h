#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/NewType.h"

struct Brightness : public ::NewType<uchar> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Brightness() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Brightness const& MAX();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Brightness const& MIN();
    // NOLINTEND
};
