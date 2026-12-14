#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/events/BlockEventDispatcherToken.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorFilterGroup;
class BlockListEventMap;
// clang-format on

class BlockBreakSensorComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                              mSensorRadius;
    ::Vec3                             mSensorPos;
    ::BlockEventDispatcherToken        mListener;
    ::std::vector<::BlockListEventMap> mBlockSets;
    ::std::vector<::ActorFilterGroup>  mSourceFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockBreakSensorComponent();
#endif

    MCNAPI ~BlockBreakSensorComponent();

    MCNAPI void initialize(::Actor& actor);

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockBreakSensorComponent& operator=(::BlockBreakSensorComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateSensorPos(::Vec3 const& newPos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockBreakSensorComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockBreakSensorComponent& operator=(BlockBreakSensorComponent const&);
    BlockBreakSensorComponent(BlockBreakSensorComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
