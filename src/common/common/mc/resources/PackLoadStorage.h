#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PackLoadStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5de8fa;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackLoadStorage() = default;

    PackLoadStorage(::PackLoadStorage const&) = default;

    PackLoadStorage(::PackLoadStorage&);

    PackLoadStorage(::PackLoadStorage&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackLoadStorage& operator=(PackLoadStorage const&);
    // NOLINTEND
};
