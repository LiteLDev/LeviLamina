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
namespace Bedrock::Services::layout::model { struct MarketplaceTile; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class MarketplaceTileObject : public ::OreUI::PropertyObject<::OreUI::MarketplaceTileObject> {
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
    virtual ~MarketplaceTileObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MarketplaceTileObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::MarketplaceTile const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplaceTileObject();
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
