#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SettingsAsyncProgressInformation : public ::OreUI::PropertyObject<::OreUI::SettingsAsyncProgressInformation> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                                   mTitle;
    ::OreUI::Property<::std::string, ::std::string>                                   mDescription;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mCancelLabel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsAsyncProgressInformation() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsAsyncProgressInformation(
        ::OreUI::Detail::IPropertyObject*,
        ::std::string_view,
        ::std::string_view,
        ::std::optional<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsAsyncProgressInformation();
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
