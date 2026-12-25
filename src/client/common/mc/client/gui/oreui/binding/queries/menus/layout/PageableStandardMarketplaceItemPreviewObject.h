#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/StandardMarketplaceItemPreviewObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct PageableStandardMarketplaceItemPreview; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PageableStandardMarketplaceItemPreviewObject
: public ::OreUI::PropertyObject<::OreUI::PageableStandardMarketplaceItemPreviewObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mContinuationToken;
    ::OreUI::
        PropertyVector<::OreUI::StandardMarketplaceItemPreviewObject, ::OreUI::StandardMarketplaceItemPreviewObject>
            mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PageableStandardMarketplaceItemPreviewObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PageableStandardMarketplaceItemPreviewObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PageableStandardMarketplaceItemPreviewObject();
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
