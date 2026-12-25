#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsId.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI {

class SettingsGroupQuery : public ::OreUI::QueryBase<::OreUI::SettingsGroupQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::PropertyVector<::OreUI::SettingsId, ::OreUI::SettingsId> mSettings;
    ::std::shared_ptr<::Settings::IRegistry>                          mSettingsRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsGroupQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SettingsGroupQuery(::OreUI::ClientDependencies const& client, ::std::string const& groupId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsGroupQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::std::string const& groupId);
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
