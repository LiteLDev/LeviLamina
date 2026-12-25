#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IDType.h"

// auto generated forward declare list
// clang-format off
struct BiomeTagIDType;
struct BiomeTagSetIDType;
template <typename T0, typename T1> class TagRegistry;
// clang-format on

class WellKnownTagID {
public:
    // member variables
    // NOLINTBEGIN
    ::IDType<::BiomeTagIDType>                                                mTagID;
    ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>* mTagRegistry;
    // NOLINTEND
};
