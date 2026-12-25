#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/realms/RealmsServerSettingsSliderData.h"
#include "mc/client/network/realms/RealmsServerMode.h"
#include "mc/client/network/realms/RealmsTier.h"
#include "mc/client/realms/FetchingRealmsServerSettingsState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsServerSettingsManager; }
// clang-format on

namespace OreUI {

class RealmsServerSettingsQuery : public ::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsServerSettingsManager> mRealmsServerSettingsManager;
    ::OreUI::Property<::Realms::FetchingRealmsServerSettingsState, ::Realms::FetchingRealmsServerSettingsState>
                                                                              mFetchingRealmsServerSettingsState;
    ::OreUI::Property<::Realms::RealmsServerMode, ::Realms::RealmsServerMode> mRealmsServerMode;
    ::OreUI::RealmsServerSettingsSliderData                                   mRealmsPlayerCount;
    ::OreUI::RealmsServerSettingsSliderData                                   mRealmsRenderDistance;
    ::OreUI::RealmsServerSettingsSliderData                                   mRealmsSimDistance;
    ::OreUI::Property<::Realms::RealmsTier, ::Realms::RealmsTier>             mRealmsTier;
    ::Bedrock::PubSub::Subscription                                           mRealmsServerModeChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsServerSettingsQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsServerSettingsQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsServerSettingsQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[26]> NAME();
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
