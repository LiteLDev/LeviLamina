#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class BedtimeQuery : public ::OreUI::QueryBase<::OreUI::BedtimeQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::LocalPlayer const*                             mLocalPlayer;
    ::Bedrock::PubSub::Subscription                  mLocalPlayerSubscription;
    bool                                             mIsTrial;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mSleepingPlayerCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRequiredSleepingPlayerCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mChatAvailability;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRemotePlayersCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsAbleToSleep;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mCanChangeSleepSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~BedtimeQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BedtimeQuery(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedtimeQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
