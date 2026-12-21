#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IClientInstance;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class DeviceNetworkQuery : public ::OreUI::QueryBase<::OreUI::DeviceNetworkQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance>      mClient;
    ::std::reference_wrapper<::AppPlatform>          mAppPlatform;
    ::std::reference_wrapper<::Social::IUserManager> mUserManager;
    ::Bedrock::PubSub::Subscription                  mAllowCellularToken;
    ::Bedrock::PubSub::Subscription                  mMobileDataOnceToken;
    ::Bedrock::PubSub::Subscription                  mMobileDataModalToken;
    uint64                                           mFrameCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsOnline;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mCellularDataFee;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mOnlyCellularAvailable;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mSupportsManualAddedServers;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsLANAllowed;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsAdHocModeActive;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mDefaultNetworkMaxPlayers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time) /*override*/;
#endif

    virtual ~DeviceNetworkQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DeviceNetworkQuery(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceNetworkQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);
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
#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif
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
