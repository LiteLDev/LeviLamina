#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/SessionTrackerOperationResult.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/threading/TaskGroup.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/events/ClientInstanceEventListener.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ClientInstance;
#if defined(LL_PLAT_A)
namespace Social { class IUserManager; }
#endif
namespace World { class WorldJoinedRecord; }
// clang-format on

namespace World {

class WorldActivitySessionTracker : public ::ClientInstanceEventListener,
                                    public ::std::enable_shared_from_this<::World::WorldActivitySessionTracker> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::World::WorldJoinedRecord>> mJoinedRecords;
    ::Core::PathBuffer<::std::string> const                      mRecordFilePath;
    ::TaskGroup                                                  mSerializeJoinedActivity;
    ::Bedrock::PubSub::Subscription                              mSignInSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldActivitySessionTracker() /*override*/;

    virtual ::EventResult onClientEnteredWorld(::ClientInstance& instance) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit WorldActivitySessionTracker(::Core::PathBuffer<::std::string> const& tempDirectory);
#endif

    MCNAPI ::World::SessionTrackerOperationResult
    _addOrUpdate(::std::unique_ptr<::World::WorldJoinedRecord> pJoinedRecord);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const& userManager);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit WorldActivitySessionTracker(::Core::PathBuffer<::std::string> const& tempDirectory);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldActivitySessionTracker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathBuffer<::std::string> const& tempDirectory);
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
    MCNAPI ::EventResult $onClientEnteredWorld(::ClientInstance& instance);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
