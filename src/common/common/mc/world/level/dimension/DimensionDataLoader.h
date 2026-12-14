#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

class DimensionDataLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mDimensionDefinitionLoader;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DimensionDataLoader(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DimensionDataLoader();
    // NOLINTEND
};
