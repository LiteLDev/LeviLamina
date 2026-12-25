#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/NeighborChangeHistory.h"
#include "mc/world/level/block/ActorChangeContext.h"
#include "mc/world/level/block/EnvironmentChangeContext.h"
#include "mc/world/level/block/StatelessBlockChangeContext.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Block;
class BlockPos;
#endif
// clang-format on

class BlockChangeContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::monostate, ::EnvironmentChangeContext, ::ActorChangeContext, ::StatelessBlockChangeContext>
                                             mContextSource;
    int                                      mCommandVersion;
    bool                                     mTickSchedulingEnabled;
    ::std::optional<::NeighborChangeHistory> mNeighborChangeHistory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getActorSource() const;

    MCNAPI bool const hasValue() const;

    MCNAPI bool const isAfterR26U6RedstoneFix() const;

    MCNAPI bool const isMultiBlockBreakContext() const;

    MCNAPI bool const isStatelessChangeContext(::StatelessBlockChangeContext type) const;

    MCNAPI bool const shouldSendBlockBreakEvent() const;

    MCNAPI ::NeighborChangeHistory const* tryGetNeighborChangeHistory() const;

    MCNAPI ::BlockChangeContext
    withNeighborChangeHistory(::Block const& previousPermutation, ::Block const& blockPermutation) const;

    MCNAPI ::BlockChangeContext withTickSchedulingDisabled() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockChangeContext actorChange(::Actor* actorContext);

    MCNAPI static ::BlockChangeContext commandsChange(int commandVersion);

    MCNAPI static ::BlockChangeContext environmentChange(::BlockPos const& blockPos);

    MCNAPI static ::BlockChangeContext multiBlockChange();

    MCNAPI static ::BlockChangeContext scriptsChange();

    MCNAPI static ::BlockChangeContext statelessChangeContext(::StatelessBlockChangeContext type);

    MCNAPI static ::BlockChangeContext structureChange();
#endif
    // NOLINTEND
};
