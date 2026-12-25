#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/redstone/circuit/CircuitSceneGraph.h"

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
// clang-format on

class CircuitSystem {
public:
    // CircuitSystem inner types declare
    // clang-format off
    class LevelChunkTracking;
    // clang-format on

    // CircuitSystem inner types define
    class LevelChunkTracking {};

public:
    // member variables
    // NOLINTBEGIN
    bool                                               mLockGraph;
    ::CircuitSceneGraph                                mSceneGraph;
    ::std::vector<::CircuitSystem::LevelChunkTracking> mAddedLevelChunk;
    bool                                               mHasBeenEvaluated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CircuitSystem();
#endif

    MCNAPI ::BaseCircuitComponent*
    createComponent(::BlockPos const& pos, uchar direction, ::std::unique_ptr<::BaseCircuitComponent> newComponent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void evaluate(::BlockSource* region);

#if defined(LL_PLAT_C)
    MCNAPI void evaluateComponents(bool bOnlyProducers);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getStrength(::BlockPos const& pos);

    MCNAPI void invalidatePos(::BlockPos const& pos);

    MCNAPI bool isAvailableAt(::BlockPos const& pos);
#endif

    MCNAPI bool isConnectionAllowed(
        ::BaseCircuitComponent& component,
        ::BlockPos const&       componentPos,
        uchar                   connectionDirection,
        bool                    directlyPowered,
        bool                    speculativeConnection
    );

#if defined(LL_PLAT_A)
    MCNAPI void preSetupPoweredBlocks(::ChunkPos const& chunkPos);

    MCNAPI void removeComponents(::BlockPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setStrength(::BlockPos const& pos, int strength);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateBlocks(::BlockSource& region, ::BlockPos const& chunkPos);

#if defined(LL_PLAT_A)
    MCNAPI void updateDependencies(::BlockSource* region);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CircuitSystem() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
