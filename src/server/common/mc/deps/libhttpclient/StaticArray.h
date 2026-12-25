#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0, int T1>
class StaticArray {};

template <>
class StaticArray<void*, 61> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk1e44b6;
    ::ll::UntypedStorage<8, 488> mUnkd2e937;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StaticArray() = default;

    StaticArray(::StaticArray<void*, 61> const&);
    // NOLINTEND
};
