#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class GameplayUserManager;
class IPlayerTickProxy;
struct Tick;
// clang-format on

class PlayerTickManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> const    mDimensionManager;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::gsl::not_null<::std::unique_ptr<::IPlayerTickProxy>>     mPlayerTickProxy;
    bool const                                                 mIsClientSide;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerTickManager(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>    dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager,
        ::std::unique_ptr<::IPlayerTickProxy>                playerTickProxy,
        bool                                                 isClientSide
    );

    MCNAPI ~PlayerTickManager();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void processPlayerNetworking(::Tick const& currentTick);

    MCNAPI void tick(::Tick const& currentTick);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerTickManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>    dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager,
        ::std::unique_ptr<::IPlayerTickProxy>                playerTickProxy,
        bool                                                 isClientSide
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
