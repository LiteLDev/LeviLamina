#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedPendingTargetData.h"
#include "mc/client/world/RecentlyPlayedReloadMode.h"
#include "mc/client/world/RecentlyPlayedSessionTrackerError.h"
#include "mc/client/world/RecentlyPlayedStore.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/events/ClientInstanceEventListener.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ClientInstance;
namespace Social { class IUserManager; }
namespace World { class IRecentlyPlayedStorePersistence; }
// clang-format on

namespace World {

class RecentlyPlayedSessionTracker : public ::ClientInstanceEventListener,
                                     public ::std::enable_shared_from_this<::World::RecentlyPlayedSessionTracker> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Social::IUserManager>        mUserManager;
    ::Bedrock::PubSub::Subscription                           mSignInCallbackHandle;
    ::Bedrock::PubSub::Subscription                           mSignOutCallbackHandle;
    ::World::RecentlyPlayedStore                              mStore;
    ::std::optional<ushort>                                   mLastRecordedJoinAttemptId;
    bool                                                      mProfileLoadFailed;
    ::std::optional<::World::RecentlyPlayedPendingTargetData> mPreparedTarget;
    ::std::optional<ushort>                                   mPendingJoinAttemptId;
    ::std::optional<::World::RecentlyPlayedPendingTargetData> mPendingTarget;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onClientEnteredWorld(::ClientInstance& client) /*override*/;

    virtual ~RecentlyPlayedSessionTracker() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecentlyPlayedSessionTracker(
        uint64                                                      maxEntryCount,
        ::std::unique_ptr<::World::IRecentlyPlayedStorePersistence> persistence
    );

    MCNAPI void _clearPendingTargets();

    MCNAPI bool bindPendingTarget(ushort joinAttemptId);

    MCNAPI void discardJoinAttempt(::std::optional<ushort> joinAttemptId);

    MCNAPI void discardPreparedTarget();
#endif

    MCNAPI void initialize(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const& userManager);

    MCNAPI void preparePendingTarget(::World::RecentlyPlayedPendingTargetData target);

    MCNAPI ::nonstd::expected<uint64, ::World::RecentlyPlayedSessionTrackerError>
    reloadForPrimaryUser(::World::RecentlyPlayedReloadMode reloadMode);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RecentlyPlayedSessionTracker(
        uint64                                                      maxEntryCount,
        ::std::unique_ptr<::World::IRecentlyPlayedStorePersistence> persistence
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedSessionTracker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(uint64 maxEntryCount, ::std::unique_ptr<::World::IRecentlyPlayedStorePersistence> persistence);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onClientEnteredWorld(::ClientInstance& client);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace World
