#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/PageableStandardMarketplaceItemPreviewObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct StandardMarketplaceItemListFab; }
namespace OreUI { class LinksToObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class StandardMarketplaceItemListFabObject
: public ::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemListFabObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject                        mTitle;
    ::OreUI::PageableStandardMarketplaceItemPreviewObject mPagedItems;
    ::std::unique_ptr<::OreUI::LinksToObject>             mLinksTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StandardMarketplaceItemListFabObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StandardMarketplaceItemListFabObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::StandardMarketplaceItemListFab const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StandardMarketplaceItemListFabObject();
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
