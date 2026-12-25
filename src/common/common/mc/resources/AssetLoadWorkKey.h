#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AssetLoadWorkLayerKey;
// clang-format on

struct AssetLoadWorkKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk468805;
    ::ll::UntypedStorage<4, 8> mUnkf85b8e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AssetLoadWorkKey() = default;

    AssetLoadWorkKey(int, ::AssetLoadWorkLayerKey const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AssetLoadWorkKey& operator=(AssetLoadWorkKey const&);
    // NOLINTEND
};
