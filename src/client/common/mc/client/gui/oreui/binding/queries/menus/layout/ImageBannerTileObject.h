#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ImageObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ImageBannerTile; }
namespace OreUI { class LinksToObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ImageBannerTileObject : public ::OreUI::PropertyObject<::OreUI::ImageBannerTileObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::LocalizedStringObject                    mParagraph;
    ::OreUI::ImageObject                              mStaticImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>  mTheme;
    ::std::unique_ptr<::OreUI::LocalizedStringObject> mCaption;
    ::std::unique_ptr<::OreUI::LocalizedStringObject> mHeader;
    ::std::unique_ptr<::OreUI::LocalizedStringObject> mButtonText;
    ::std::unique_ptr<::OreUI::ImageObject>           mAnimatedImage;
    ::std::unique_ptr<::OreUI::ImageObject>           mBackgroundImage;
    ::std::unique_ptr<::OreUI::LinksToObject>         mLinksTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImageBannerTileObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageBannerTileObject(
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::ImageBannerTile const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImageBannerTileObject();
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
