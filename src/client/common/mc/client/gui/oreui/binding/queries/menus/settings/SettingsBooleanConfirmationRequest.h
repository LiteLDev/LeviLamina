#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

namespace OreUI {

class SettingsBooleanConfirmationRequest : public ::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                   mValue;
    ::OreUI::Property<::std::string, ::std::string> mTitle;
    ::OreUI::Property<::std::string, ::std::string> mDescription;
    ::OreUI::Property<::std::string, ::std::string> mAcceptLabel;
    ::OreUI::Property<::std::string, ::std::string> mCancelLabel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsBooleanConfirmationRequest() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsBooleanConfirmationRequest(bool, ::std::string, ::std::string, ::std::string, ::std::string);

    SettingsBooleanConfirmationRequest(::OreUI::SettingsBooleanConfirmationRequest&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsBooleanConfirmationRequest& operator=(SettingsBooleanConfirmationRequest const&);
    SettingsBooleanConfirmationRequest();
    SettingsBooleanConfirmationRequest(SettingsBooleanConfirmationRequest const&);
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
