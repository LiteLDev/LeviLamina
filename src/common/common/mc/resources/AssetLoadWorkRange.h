#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AssetLoadWorkLayerKey;
// clang-format on

class AssetLoadWorkRange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkfac3e8;
    ::ll::UntypedStorage<4, 8> mUnk37339a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AssetLoadWorkRange(uint);

    AssetLoadWorkRange(uint, ::AssetLoadWorkLayerKey const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AssetLoadWorkRange& operator=(AssetLoadWorkRange const&);
    AssetLoadWorkRange();
    // NOLINTEND
};
