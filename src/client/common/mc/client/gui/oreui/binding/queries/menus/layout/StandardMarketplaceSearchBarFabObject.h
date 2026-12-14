#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct StandardMarketplaceSearchBarFab; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class StandardMarketplaceSearchBarFabObject
: public ::OreUI::PropertyObject<::OreUI::StandardMarketplaceSearchBarFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject mSearchBarText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StandardMarketplaceSearchBarFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StandardMarketplaceSearchBarFabObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::StandardMarketplaceSearchBarFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StandardMarketplaceSearchBarFabObject();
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
