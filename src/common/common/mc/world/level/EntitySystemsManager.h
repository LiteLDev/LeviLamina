#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class EntitySystems;
class PauseManager;
// clang-format on

class EntitySystemsManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::EntitySystems> mEntitySystems;
    bool const                         mIsClientSide;
    ::SubClientId const                mSubClientId;
    ::WeakRef<::EntityRegistry>        mEntityRegistry;
    ::WeakRef<::PauseManager>          mPauseManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EntitySystemsManager(
        bool                                                       isClientSide,
        ::SubClientId                                              subClientId,
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::gsl::not_null<::StackRefResult<::PauseManager>> const&   pauseManager
    );

#if defined(LL_PLAT_A)
    MCNAPI ::EntitySystems& getEntitySystems();
#endif

    MCNAPI void tickEntitySystems();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntitySystemsManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        bool                                                       isClientSide,
        ::SubClientId                                              subClientId,
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::gsl::not_null<::StackRefResult<::PauseManager>> const&   pauseManager
    );
    // NOLINTEND
};
