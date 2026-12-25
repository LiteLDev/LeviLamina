#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LocalConstBlockSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(392, 384)> mUnk668885;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LocalConstBlockSource() = default;

    LocalConstBlockSource(::LocalConstBlockSource const&) = default;

    LocalConstBlockSource(::LocalConstBlockSource&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocalConstBlockSource& operator=(LocalConstBlockSource const&);
#endif
    // NOLINTEND
};
