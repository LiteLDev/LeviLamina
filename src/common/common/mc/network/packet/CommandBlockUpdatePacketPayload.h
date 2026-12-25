#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/CommandBlockMode.h"

// auto generated forward declare list
// clang-format off
class BaseCommandBlock;
class BlockSource;
class CommandBlockActor;
// clang-format on

struct CommandBlockUpdatePacketPayload {
public:
    // CommandBlockUpdatePacketPayload inner types declare
    // clang-format off
    struct BlockCommandData;
    struct EntityCommandTarget;
    // clang-format on

    // CommandBlockUpdatePacketPayload inner types define
    using TargetVariant = ::std::variant<
        ::CommandBlockUpdatePacketPayload::EntityCommandTarget,
        ::CommandBlockUpdatePacketPayload::BlockCommandData>;

    struct BlockCommandData {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos         mBlockPos;
        ::CommandBlockMode mMode;
        bool               mRedstoneMode;
        bool               mIsConditional;
        // NOLINTEND
    };

    struct EntityCommandTarget {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorRuntimeID mEntityId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::CommandBlockUpdatePacketPayload::EntityCommandTarget,
        ::CommandBlockUpdatePacketPayload::BlockCommandData>
                                        mTarget;
    ::std::string                       mCommand;
    ::std::string                       mLastOutput;
    ::Bedrock::Safety::RedactableString mName;
    bool                                mTrackOutput;
    int                                 mTickDelay;
    bool                                mExecuteOnFirstTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CommandBlockUpdatePacketPayload(::ActorRuntimeID entityId, ::BaseCommandBlock const& baseCmdBlock);

    MCNAPI CommandBlockUpdatePacketPayload(::BlockSource& region, ::CommandBlockActor const& cmdBlock);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI CommandBlockUpdatePacketPayload(::CommandBlockUpdatePacketPayload const&);
#endif

    MCNAPI ~CommandBlockUpdatePacketPayload();

    MCNAPI ::std::string getRedactedName() const;

    MCNAPI ::std::string getUnredactedName() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::CommandBlockUpdatePacketPayload& operator=(::CommandBlockUpdatePacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CommandBlockUpdatePacketPayload::BlockCommandData const* tryGetBlockData() const;

    MCNAPI ::CommandBlockUpdatePacketPayload::EntityCommandTarget const* tryGetEntityTarget() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandBlockUpdatePacketPayload() = default;

#if defined(LL_PLAT_S)
    CommandBlockUpdatePacketPayload(::ActorRuntimeID entityId, ::BaseCommandBlock const& baseCmdBlock);

    CommandBlockUpdatePacketPayload(::BlockSource& region, ::CommandBlockActor const& cmdBlock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandBlockUpdatePacketPayload& operator=(CommandBlockUpdatePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ActorRuntimeID entityId, ::BaseCommandBlock const& baseCmdBlock);

    MCNAPI void* $constructor(::BlockSource& region, ::CommandBlockActor const& cmdBlock);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandBlockUpdatePacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
