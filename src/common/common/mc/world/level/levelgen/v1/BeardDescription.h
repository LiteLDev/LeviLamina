#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v1/BeardingDescriptionCache.h"

// auto generated forward declare list
// clang-format off
struct BeardKernel;
// clang-format on

class BeardDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::BeardingDescriptionCache const mCache;
    ::BeardKernel const&             mBeardKernel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeardDescription(::BeardingDescriptionCache, ::BeardKernel const&);
#endif

#if defined(LL_PLAT_A)
    BeardDescription(::BeardingDescriptionCache const, ::BeardKernel const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeardDescription& operator=(BeardDescription const&);
    BeardDescription();
    // NOLINTEND
};
