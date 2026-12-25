#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/CloudSyncFlowStatus.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class CloudSyncTrigger;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class CloudSyncFlowQuery : public ::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::CloudSyncTrigger*                                                           mCloudSyncTrigger;
    ::Bedrock::PubSub::Subscription                                               mStateChangedSubscription;
    ::std::chrono::steady_clock::time_point                                       mSyncStartTimestamp;
    bool                                                                          mIsSyncRunning;
    ::OreUI::Property<::OreUI::CloudSyncFlowStatus, ::OreUI::CloudSyncFlowStatus> mStatus;
    ::OreUI::Property<bool, bool>                                                 mShowCancelButton;
    ::OreUI::Property<bool, bool>                                                 mIsBlocking;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~CloudSyncFlowQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CloudSyncFlowQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloudSyncFlowQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
