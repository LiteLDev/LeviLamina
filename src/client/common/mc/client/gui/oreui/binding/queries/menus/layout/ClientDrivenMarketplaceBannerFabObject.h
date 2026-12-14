#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ClientDrivenMarketplaceBannerFab; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ClientDrivenMarketplaceBannerFabObject
: public ::OreUI::PropertyObject<::OreUI::ClientDrivenMarketplaceBannerFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject mTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientDrivenMarketplaceBannerFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientDrivenMarketplaceBannerFabObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ClientDrivenMarketplaceBannerFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientDrivenMarketplaceBannerFabObject();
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
