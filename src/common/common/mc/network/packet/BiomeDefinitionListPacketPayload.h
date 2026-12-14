#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/serialization/BiomeStringList.h"

// auto generated forward declare list
// clang-format off
struct BiomeDefinitionData;
// clang-format on

struct BiomeDefinitionListPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<ushort, ::BiomeDefinitionData> mBiomeData;
    ::BiomeStringList                         mStringList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BiomeDefinitionListPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeDefinitionListPacketPayload() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
