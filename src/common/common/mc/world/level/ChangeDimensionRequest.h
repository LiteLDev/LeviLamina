#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class ChangeDimensionRequest {
public:
    // ChangeDimensionRequest inner types define
    enum class State : int {
        PrepareRegion     = 0,
        WaitingForChunks  = 1,
        WaitingForRespawn = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChangeDimensionRequest::State  mState;
    ::DimensionType                  mFromDimensionId;
    ::DimensionType                  mToDimensionId;
    ::Vec3                           mFromLocation;
    ::Vec3                           mToLocation;
    bool                             mUsePortal;
    bool                             mRespawn;
    ::std::unique_ptr<::CompoundTag> mAgentTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChangeDimensionRequest();

    MCNAPI ChangeDimensionRequest(::ChangeDimensionRequest&& other);

    MCNAPI ChangeDimensionRequest(
        ::DimensionType fromId,
        ::DimensionType toId,
        ::Vec3          fromLocation,
        ::Vec3          toLocation,
        bool            usePortal,
        bool            respawn
    );

    MCNAPI ~ChangeDimensionRequest();

    MCNAPI ::ChangeDimensionRequest& operator=(::ChangeDimensionRequest&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChangeDimensionRequest() = default;

    ChangeDimensionRequest(::ChangeDimensionRequest&& other) = default;

    ChangeDimensionRequest(
        ::DimensionType fromId,
        ::DimensionType toId,
        ::Vec3          fromLocation,
        ::Vec3          toLocation,
        bool            usePortal,
        bool            respawn
    );

    ~ChangeDimensionRequest() = default;

    ::ChangeDimensionRequest& operator=(::ChangeDimensionRequest&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChangeDimensionRequest& operator=(ChangeDimensionRequest const&);
    ChangeDimensionRequest(ChangeDimensionRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ChangeDimensionRequest&& other);

    MCNAPI void* $constructor(
        ::DimensionType fromId,
        ::DimensionType toId,
        ::Vec3          fromLocation,
        ::Vec3          toLocation,
        bool            usePortal,
        bool            respawn
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
