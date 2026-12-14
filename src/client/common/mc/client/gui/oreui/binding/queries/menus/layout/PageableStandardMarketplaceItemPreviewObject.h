#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mContinuationToken;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mItems;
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
