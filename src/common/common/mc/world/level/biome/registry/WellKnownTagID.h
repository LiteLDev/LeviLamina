#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeTagIDType;
struct BiomeTagSetIDType;
template <typename T0, typename T1> class TagRegistry;
template <typename T0> struct IDType;
// clang-format on

class WellKnownTagID {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                               mTagID;
    ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>* mTagRegistry;
    // NOLINTEND
};
