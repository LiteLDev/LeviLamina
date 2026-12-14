#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SettingsConfirmationRequest : public ::OreUI::PropertyObject<::OreUI::SettingsConfirmationRequest> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mTitle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mDescription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mAcceptLabel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCancelLabel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsConfirmationRequest() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SettingsConfirmationRequest(
        ::OreUI::Detail::IPropertyObject* parent,
        ::std::string                     title,
        ::std::string                     description,
        ::std::string                     acceptLabel,
        ::std::string                     cancelLabel
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsConfirmationRequest();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::Detail::IPropertyObject* parent,
        ::std::string                     title,
        ::std::string                     description,
        ::std::string                     acceptLabel,
        ::std::string                     cancelLabel
    );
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
