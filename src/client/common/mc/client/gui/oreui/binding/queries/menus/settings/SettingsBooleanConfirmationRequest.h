#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

namespace OreUI {

class SettingsBooleanConfirmationRequest : public ::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mValue;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mTitle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mDescription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mAcceptLabel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCancelLabel;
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
