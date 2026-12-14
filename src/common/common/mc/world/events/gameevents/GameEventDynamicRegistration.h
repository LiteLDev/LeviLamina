#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class IGameEventListener;
// clang-format on

class GameEventDynamicRegistration {
public:
    // GameEventDynamicRegistration inner types declare
    // clang-format off
    struct RegistrationLocation;
    // clang-format on

    // GameEventDynamicRegistration inner types define
    struct RegistrationLocation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkPos      mChunkPos;
        ::DimensionType mDimensionId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::IGameEventListener>                               mListener;
    ::std::optional<::gsl::final_action<::std::function<void()>>>         mRegistration;
    ::std::optional<::GameEventDynamicRegistration::RegistrationLocation> mRegistrationLocation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GameEventDynamicRegistration(::std::shared_ptr<::IGameEventListener> listener);

    MCNAPI void _onActorChangedChunk(::BlockSource const& region, ::ChunkPos toChunkPos, ::DimensionType toDimensionId);

#if defined(LL_PLAT_A)
    MCNAPI void onActorLoadedIntoChunk(::BlockSource const& region, ::ChunkPos chunkPos, ::DimensionType dimensionId);

    MCNAPI void
    onActorMovedBetweenChunks(::BlockSource const& region, ::ChunkPos toChunkPos, ::DimensionType toDimensionId);
#endif

    MCNAPI void onActorRemoved();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameEventDynamicRegistration();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::IGameEventListener> listener);
    // NOLINTEND
};
