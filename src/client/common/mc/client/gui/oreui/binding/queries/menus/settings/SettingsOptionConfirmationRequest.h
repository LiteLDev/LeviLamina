#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

namespace OreUI {

class SettingsOptionConfirmationRequest : public ::OreUI::PropertyObject<::OreUI::SettingsOptionConfirmationRequest> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                     mValue;
    ::OreUI::Property<::std::string, ::std::string> mTitle;
    ::OreUI::Property<::std::string, ::std::string> mDescription;
    ::OreUI::Property<::std::string, ::std::string> mAcceptLabel;
    ::OreUI::Property<::std::string, ::std::string> mCancelLabel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsOptionConfirmationRequest() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsOptionConfirmationRequest(::OreUI::SettingsOptionConfirmationRequest&&) = default;

    SettingsOptionConfirmationRequest(int, ::std::string, ::std::string, ::std::string, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsOptionConfirmationRequest& operator=(SettingsOptionConfirmationRequest const&);
    SettingsOptionConfirmationRequest();
    SettingsOptionConfirmationRequest(SettingsOptionConfirmationRequest const&);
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
