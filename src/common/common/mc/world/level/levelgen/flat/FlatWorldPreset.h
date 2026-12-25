#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/levelgen/flat/FlatWorldPresetID.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
struct FlatWorldLayer;
// clang-format on

struct FlatWorldPreset {
public:
    // member variables
    // NOLINTBEGIN
    ::FlatWorldPresetID             id;
    ::BiomeIdType                   biome;
    ::std::vector<::FlatWorldLayer> layers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ushort getBiomeId() const;
#endif

    MCNAPI ::Json::Value toJson() const;

#if defined(LL_PLAT_A)
    MCNAPI ~FlatWorldPreset();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
