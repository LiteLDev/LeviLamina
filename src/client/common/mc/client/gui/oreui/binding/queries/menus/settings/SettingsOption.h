#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

namespace OreUI {

class SettingsOption : public ::OreUI::PropertyObject<::OreUI::SettingsOption> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mValue;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mLabel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mDescription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mDisabled;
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
