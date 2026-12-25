#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ticking/TickingAreaLoadMode.h"

struct TickingAreaDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos            mOrigin;
    ::BlockPos            mMax;
    uint                  mRadius;
    ::std::string         mName;
    bool                  mIsCircle;
    ::TickingAreaLoadMode mLoadMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~TickingAreaDescription();
#endif

    MCNAPI ::std::string asString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingAreaDescription(::BlockPos const&, ::BlockPos const&, ::std::string const&, ::TickingAreaLoadMode);

    TickingAreaDescription(::BlockPos const&, uint, ::std::string const&, ::TickingAreaLoadMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingAreaDescription();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
