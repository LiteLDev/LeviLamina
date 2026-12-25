#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<::std::string, ::std::string> mId;
    ::OreUI::LocalizedStringObject                  mTitle;
    ::OreUI::Property<::std::string, ::std::string> mCreatorName;
    ::OreUI::ImageObject                            mThumbnail;
    ::OreUI::RatingObject                           mRating;
    ::OreUI::PriceObject                            mPrice;
    ::OreUI::LinksToObject                          mLinksTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StandardMarketplaceItemPreviewObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StandardMarketplaceItemPreviewObject(::OreUI::StandardMarketplaceItemPreviewObject&&);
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
    StandardMarketplaceItemPreviewObject& operator=(StandardMarketplaceItemPreviewObject const&);
    StandardMarketplaceItemPreviewObject();
    StandardMarketplaceItemPreviewObject(StandardMarketplaceItemPreviewObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::StandardMarketplaceItemPreviewObject&&);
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
