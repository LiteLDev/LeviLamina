#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/GalleryScreenshot.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/screenshotgallery/screenshots/ShowcasedScreenshots.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/identity/XUID.h"

// auto generated forward declare list
// clang-format off
class DateManager;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace OreUI { class IResourceAllowList; }
// clang-format on

namespace OreUI {

class PlayerShowcasedGalleryFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerShowcasedGalleryFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         mDateManager;
    ::Bedrock::PubSub::Subscription                            mDirtySubscriber;
    bool                                                       mIsDirty;
    ::std::optional<::Social::XUID>                            mXuid;
    ::std::unique_ptr<::Screenshots::ShowcasedScreenshots>     mShowcasedScreenshots;
    ::std::vector<::OreUI::GalleryScreenshot>                  mDisplayableScreenshots;
    ::OreUI::AllowListPath                                     mFeaturedScreenshot;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~PlayerShowcasedGalleryFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerShowcasedGalleryFacet(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );

    MCNAPI ::Bedrock::Result<void> _resetIfUserChanged(::std::string const& xuidString);

    MCNAPI uint64 getCount() const;

    MCNAPI ::OreUI::AllowListPath const& getFeaturedScreenshot() const;

    MCNAPI uint64 getMaxScreenshots() const;

    MCNAPI ::std::vector<::OreUI::GalleryScreenshot> const& getScreenshots() const;

    MCNAPI bool isLoadingCount() const;

    MCNAPI bool isLoadingFeaturedScreenshot() const;

    MCNAPI bool isLoadingScreenshots() const;

    MCNAPI void loadCount(::std::string const& xuid);

    MCNAPI void loadFeaturedScreenshot(::std::string const& xuid);

    MCNAPI void loadGallery(::std::string const& xuid);

    MCNAPI void loadShowcasedScreenshot(::std::string const& id) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerShowcasedGalleryFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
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
