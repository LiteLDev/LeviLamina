#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/IRequestAction.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockChangeContext;
class BlockSource;
class CompoundTag;
class Dimension;
class IUnknownBlockTypeRegistry;
class ServerLevel;
// clang-format on

class BlockMultiBlockDelayedPlacement : public ::IRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos     mFirstPartPos;
    uchar          mDirection;
    uchar          mPartCount;
    ::Block const& mFirstPart;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::ServerLevel&, ::Dimension& dimension) /*override*/;

    virtual void serialize(::CompoundTag& tag) /*override*/;

    virtual bool operator==(::IRequestAction const& action) const /*override*/;

    virtual ~BlockMultiBlockDelayedPlacement() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockMultiBlockDelayedPlacement(::BlockPos const&, uchar, uchar, ::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockMultiBlockDelayedPlacement& operator=(BlockMultiBlockDelayedPlacement const&);
    BlockMultiBlockDelayedPlacement();
    BlockMultiBlockDelayedPlacement(BlockMultiBlockDelayedPlacement const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isValidTag(::CompoundTag const& tag);

    MCNAPI static ::std::unique_ptr<::BlockMultiBlockDelayedPlacement>
    load(::CompoundTag const& tag, ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockTypeRegistry);

    MCNAPI static bool tryQueueOrExecuteAction(
        ::BlockSource const&        region,
        ::Block const&              blockToPlace,
        ::BlockPos const&           pos,
        bool                        isClientSide,
        ::BlockChangeContext const& blockChangeContext
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::ServerLevel&, ::Dimension& dimension);

    MCNAPI void $serialize(::CompoundTag& tag);

    MCNAPI bool $operator_eq(::IRequestAction const& action) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
