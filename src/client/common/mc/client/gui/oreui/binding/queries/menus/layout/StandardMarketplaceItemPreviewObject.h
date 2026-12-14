#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ImageObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LinksToObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/PriceObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/RatingObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct StandardMarketplaceItemPreview; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class StandardMarketplaceItemPreviewObject
: public ::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemPreviewObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::OreUI::LocalizedStringObject                   mTitle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCreatorName;
    ::OreUI::ImageObject                             mThumbnail;
    ::OreUI::RatingObject                            mRating;
    ::OreUI::PriceObject                             mPrice;
    ::OreUI::LinksToObject                           mLinksTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StandardMarketplaceItemPreviewObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StandardMarketplaceItemPreviewObject(::OreUI::StandardMarketplaceItemPreviewObject&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StandardMarketplaceItemPreviewObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::StandardMarketplaceItemPreview const&
    );

    StandardMarketplaceItemPreviewObject(
        ::std::string const&,
        ::Bedrock::Services::layout::model::StandardMarketplaceItemPreview const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    StandardMarketplaceItemPreviewObject();
#endif

#if defined(LL_PLAT_A)
    StandardMarketplaceItemPreviewObject& operator=(StandardMarketplaceItemPreviewObject const&);
    StandardMarketplaceItemPreviewObject();
    StandardMarketplaceItemPreviewObject(StandardMarketplaceItemPreviewObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::StandardMarketplaceItemPreviewObject&&);
#endif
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
