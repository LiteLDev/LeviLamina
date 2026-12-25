#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/CommonProperties.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsOption.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsOptionConfirmationRequest.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI {

class SettingsOptionsQuery : public ::OreUI::QueryBase<::OreUI::SettingsOptionsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Settings::IRegistry>                                          mSettingsRegistry;
    ::OreUI::CommonProperties                                                         mCommonProperties;
    ::OreUI::Property<int, int>                                                       mValue;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mInfo;
    ::OreUI::PropertyVector<::OreUI::SettingsOption, ::OreUI::SettingsOption>         mOptions;
    ::OreUI::PropertyVector<::OreUI::SettingsOptionConfirmationRequest, ::OreUI::SettingsOptionConfirmationRequest>
                                    mConfirmationRequests;
    ::Bedrock::PubSub::Subscription mSettingsChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsOptionsQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SettingsOptionsQuery(::OreUI::ClientDependencies const& client, ::std::string const& id);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsOptionsQuery();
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
