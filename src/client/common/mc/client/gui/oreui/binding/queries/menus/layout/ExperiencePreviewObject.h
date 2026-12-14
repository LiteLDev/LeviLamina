#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/ExperienceListingObject.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/LocalizedStringObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperiencePreview; }
namespace OreUI { class ActiveBadgeObject; }
namespace OreUI { class ExperiencePdpActivityObject; }
namespace OreUI { class ImageObject; }
namespace OreUI { class LinksToObject; }
namespace OreUI { template <typename T0, typename T1> class PropertyVector; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class ExperiencePreviewObject : public ::OreUI::PropertyObject<::OreUI::ExperiencePreviewObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mExperienceId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mMode;
    ::OreUI::LocalizedStringObject                   mTitle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCreatorName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mCreatorId;
    ::OreUI::ExperienceListingObject                 mListing;
    ::std::unique_ptr<::OreUI::LinksToObject>        mLinksTo;
    ::std::unique_ptr<::OreUI::ActiveBadgeObject>    mBadge;
    ::std::unique_ptr<
        ::OreUI::PropertyVector<::OreUI::ExperiencePdpActivityObject, ::OreUI::ExperiencePdpActivityObject>>
                                                      mActivities;
    ::std::unique_ptr<::OreUI::LocalizedStringObject> mDescription;
    ::std::unique_ptr<::OreUI::ImageObject>           mBackgroundImage;
    ::std::unique_ptr<::OreUI::ImageObject>           mLogoImage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExperiencePreviewObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExperiencePreviewObject(
        ::std::string const&                                         name,
        ::OreUI::Detail::IPropertyObject*                            parent,
        ::Bedrock::Services::layout::model::ExperiencePreview const& src
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperiencePreviewObject(::std::string const&, ::Bedrock::Services::layout::model::ExperiencePreview const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperiencePreviewObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                         name,
        ::OreUI::Detail::IPropertyObject*                            parent,
        ::Bedrock::Services::layout::model::ExperiencePreview const& src
    );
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
