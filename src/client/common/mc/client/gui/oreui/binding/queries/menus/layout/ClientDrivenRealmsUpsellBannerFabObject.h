#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ClientDrivenRealmsUpsellBannerFab; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ClientDrivenRealmsUpsellBannerFabObject
: public ::OreUI::PropertyObject<::OreUI::ClientDrivenRealmsUpsellBannerFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject mTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientDrivenRealmsUpsellBannerFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientDrivenRealmsUpsellBannerFabObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenRealmsUpsellBannerFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientDrivenRealmsUpsellBannerFabObject();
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
