#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CloudSyncTrigger;
class IClientInstance;
// clang-format on

class CloudSyncJsonUiPresenter {
public:
    // CloudSyncJsonUiPresenter inner types define
    using ClientProvider = ::std::function<::Bedrock::NonOwnerPointer<::IClientInstance>()>;

    using ShouldDisplayQuery = ::std::function<bool()>;

public:
    // member variables
    // NOLINTBEGIN
    ::CloudSyncTrigger&                                              mCloudSyncTrigger;
    ::std::function<::Bedrock::NonOwnerPointer<::IClientInstance>()> mClientProvider;
    ::std::function<bool()>                                          mShouldDisplay;
    bool                                                             mHasPresentedThisSync;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CloudSyncJsonUiPresenter(
        ::CloudSyncTrigger&                                              cloudSyncTrigger,
        ::std::function<::Bedrock::NonOwnerPointer<::IClientInstance>()> clientProvider,
        ::std::function<bool()>                                          shouldDisplay
    );

    MCNAPI void tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloudSyncJsonUiPresenter& operator=(CloudSyncJsonUiPresenter const&);
    CloudSyncJsonUiPresenter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::CloudSyncTrigger&                                              cloudSyncTrigger,
        ::std::function<::Bedrock::NonOwnerPointer<::IClientInstance>()> clientProvider,
        ::std::function<bool()>                                          shouldDisplay
    );
    // NOLINTEND
};
