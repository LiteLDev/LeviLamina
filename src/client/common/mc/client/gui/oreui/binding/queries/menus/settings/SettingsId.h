#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsType.h"

namespace OreUI {

class SettingsId : public ::OreUI::PropertyObject<::OreUI::SettingsId> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                 mId;
    ::OreUI::Property<::OreUI::SettingsType, ::OreUI::SettingsType> mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsId() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsId(::OreUI::SettingsId&&) = default;

    SettingsId(::std::string_view, ::OreUI::SettingsType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsId& operator=(SettingsId const&);
    SettingsId();
    SettingsId(SettingsId const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
