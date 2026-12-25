#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

namespace OreUI {

class SettingsOption : public ::OreUI::PropertyObject<::OreUI::SettingsOption> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                                                       mValue;
    ::OreUI::Property<::std::string, ::std::string>                                   mLabel;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mDescription;
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>>                   mDisabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsOption() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsOption(::OreUI::SettingsOption&&) = default;

    SettingsOption(int, ::std::string const&, ::std::optional<::std::string>, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsOption& operator=(SettingsOption const&);
    SettingsOption();
    SettingsOption(SettingsOption const&);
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
