#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/player/LocalPlayer.h"
#include "mc/client/renderer/game/LevelRendererCamera.h"
#include "mc/deps/minecraft_renderer/game/LevelCullerType.h"
#include "mc/world/actor/player/PlayerListener.h"
#include "mc/world/level/LevelListener.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class IClientInstance;
class Level;
class LevelChunk;
class LevelRenderer;
class Player;
// clang-format on

class LevelRendererCameraListeners : public ::LevelRendererCamera,
                                     public ::LevelListener,
                                     public ::PlayerListener,
                                     public ::LocalPlayer::RegionListener,
                                     public ::std::enable_shared_from_this<::LevelRendererCamera> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelRendererCameraListeners() /*override*/;

    virtual void onWillChangeDimension(::Player& player) /*override*/;

    virtual void onDimensionChanged(::Player& player) /*override*/;

    virtual void onRegionDestroyed() /*override*/;

    virtual void onChunkReloaded(::ChunkSource&, ::LevelChunk& lc) /*override*/;

#if defined(LL_PLAT_C)
    virtual void updateLevelCullerType(::LevelCullerType newLevelCullerType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void updateLevelCullerType(::LevelCullerType const newLevelCullerType) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    LevelRendererCameraListeners(::IClientInstance& clientInstance, ::Level& level, ::LevelRenderer& levelRenderer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererCameraListeners();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IClientInstance& clientInstance, ::Level& level, ::LevelRenderer& levelRenderer);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onWillChangeDimension(::Player& player);

    MCNAPI void $onDimensionChanged(::Player& player);

    MCNAPI void $onRegionDestroyed();

    MCNAPI void $onChunkReloaded(::ChunkSource&, ::LevelChunk& lc);

#if defined(LL_PLAT_C)
    MCNAPI void $updateLevelCullerType(::LevelCullerType newLevelCullerType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updateLevelCullerType(::LevelCullerType const newLevelCullerType);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForRegionListener();

    MCNAPI static void** $vftableForPlayerListener();
#endif
    // NOLINTEND
};
