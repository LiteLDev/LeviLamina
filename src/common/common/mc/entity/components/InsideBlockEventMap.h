#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class InsideBlockEventMap {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionTrigger        mOnEnteredBlock;
    ::ActorDefinitionTrigger        mOnExitedBlock;
    ::gsl::not_null<::Block const*> mBlock;
    bool                            mWatchEnter;
    bool                            mWatchExit;
    bool                            mCurrentlyInside;
    bool                            mWasInside;
    bool                            mIgnoreStates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InsideBlockEventMap(
        ::Block const&                  block,
        bool                            watchEnter,
        bool                            watchExit,
        bool                            ignoreStates,
        ::ActorDefinitionTrigger const& enteredEvent,
        ::ActorDefinitionTrigger const& exitedEvent
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI InsideBlockEventMap(::InsideBlockEventMap&&);
#endif

    MCNAPI ~InsideBlockEventMap();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::Block const*> getBlock() const;

    MCNAPI ::ActorDefinitionTrigger const& getExitedEvent() const;

    MCNAPI bool isActorCurrentlyInside() const;

    MCNAPI bool isIgnoringStates() const;

    MCNAPI bool isWatchingIfActorEnters() const;

    MCNAPI bool isWatchingIfActorExits() const;
#endif

    MCNAPI ::InsideBlockEventMap& operator=(::InsideBlockEventMap const&);

#if defined(LL_PLAT_A)
    MCNAPI void setCurrentlyInside(bool isInside);

    MCNAPI void setWasInside(bool wasInside);

    MCNAPI bool wasActorInsideLastTick() const;

    MCNAPI InsideBlockEventMap(::InsideBlockEventMap const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InsideBlockEventMap(
        ::Block const&                  block,
        bool                            watchEnter,
        bool                            watchExit,
        bool                            ignoreStates,
        ::ActorDefinitionTrigger const& enteredEvent,
        ::ActorDefinitionTrigger const& exitedEvent
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InsideBlockEventMap();
    InsideBlockEventMap(InsideBlockEventMap const&);
#endif

#if defined(LL_PLAT_A)
    InsideBlockEventMap();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Block const&                  block,
        bool                            watchEnter,
        bool                            watchExit,
        bool                            ignoreStates,
        ::ActorDefinitionTrigger const& enteredEvent,
        ::ActorDefinitionTrigger const& exitedEvent
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InsideBlockEventMap&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InsideBlockEventMap const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
