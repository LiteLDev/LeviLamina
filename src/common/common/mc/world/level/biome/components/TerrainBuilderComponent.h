#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/typeid_t.h"
#endif
#include "mc/world/level/biome/components/BiomeComponentBase.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/biome/components/BiomeComponentStorage.h"
#endif
#include "mc/world/level/biome/components/SurfaceBuilderData.h"

struct TerrainBuilderComponent : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::SurfaceBuilderData                  mSurfaceBuilderData;
    ::std::optional<::SurfaceBuilderData> mSubsurfaceBuilderData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TerrainBuilderComponent() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
