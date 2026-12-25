#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/CommonProperties.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsActionType.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsAsyncProgressInformation.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsConfirmationRequest.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI {

class SettingsActionQuery : public ::OreUI::QueryBase<::OreUI::SettingsActionQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Settings::IRegistry>        mSettingsRegistry;
    ::OreUI::CommonProperties                       mCommonProperties;
    ::OreUI::Property<::std::string, ::std::string> mActionLabel;
    ::OreUI::Property<::std::optional<::OreUI::SettingsActionType>, ::std::optional<::OreUI::SettingsActionType>>
                                                               mActionType;
    ::std::optional<::OreUI::SettingsConfirmationRequest>      mConfirmationRequest;
    ::std::optional<::OreUI::SettingsAsyncProgressInformation> mAsyncInfo;
    ::Bedrock::PubSub::Subscription                            mSettingsChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsActionQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SettingsActionQuery(::OreUI::ClientDependencies const& client, ::std::string const& id);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsActionQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::std::string const& id);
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
