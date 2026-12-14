#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class LevelChunk;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class LevelChunkTickingSystem : public ::ITickingSystem {
public:
    // LevelChunkTickingSystem inner types define
    using LevelChunks = ::std::vector<::std::shared_ptr<::LevelChunk>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::LevelChunk>> mScratchLevelChunksToTick;
    ::std::vector<::std::shared_ptr<::LevelChunk>> mScratchLevelChunksBlockEntitiesToTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~LevelChunkTickingSystem() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createPlayerPassengerSystem();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::EntityRegistry& registry);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
