#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/util/Bounds.h"
#include "mc/world/level/ticking/TickingAreaLoadMode.h"

// auto generated forward declare list
// clang-format off
struct TickingAreaDescription;
// clang-format on

struct PendingArea {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID             mUID;
    ::std::string           mName;
    ::ActorUniqueID         mEntityId;
    ::Bounds                mBounds;
    float                   mMaxDistToPlayers;
    bool                    mIsCircle;
    bool                    mAlwaysActive;
    ::TickingAreaLoadMode   mLoadMode;
    bool                    mCreated;
    ::std::optional<uint64> mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PendingArea();
#endif

    MCNAPI ::TickingAreaDescription getDescription() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PendingArea(::mce::UUID, ::std::string const&, ::Bounds const&, bool, ::TickingAreaLoadMode);

    PendingArea(::mce::UUID, ::ActorUniqueID, ::Bounds const&);

    PendingArea(::mce::UUID, ::ActorUniqueID, ::Bounds const&, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PendingArea();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
