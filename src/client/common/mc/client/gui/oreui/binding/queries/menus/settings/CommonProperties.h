#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsState.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct CommonProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                                   mId;
    ::OreUI::Property<::std::string, ::std::string>                                   mName;
    ::OreUI::Property<::OreUI::SettingsState, ::OreUI::SettingsState>                 mState;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CommonProperties(::std::string_view id, ::OreUI::Detail::IPropertyObject* parent);

    MCNAPI ~CommonProperties();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommonProperties(::OreUI::CommonProperties const&) = default;

    CommonProperties(::OreUI::CommonProperties&&) = default;

    ::OreUI::CommonProperties& operator=(::OreUI::CommonProperties const&) = default;

    ::OreUI::CommonProperties& operator=(::OreUI::CommonProperties&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommonProperties();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view id, ::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
