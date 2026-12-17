#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/ScreenshotGalleryFacetError.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class TaskGroup;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct GalleryScreenshot; }
namespace Screenshots { class ScreenshotGallery; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class ScreenshotGalleryFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ScreenshotGalleryFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         mDateManager;
    ::Bedrock::PubSub::Subscription                            mDirtySubscriber;
    ::Bedrock::PubSub::Subscription                            mScreenshotGalleryChangedSubscriber;
    bool                                                       mIsDirty;
    ::std::string                                              mXuid;
    bool                                                       mIsLoadGalleryInProgress;
    ::OreUI::ScreenshotGalleryFacetError                       mLoadGalleryError;
    int                                                        mActiveAddFeaturedOperations;
    int                                                        mActiveAddShowcasedOperations;
    bool                                                       mIsModifyShowcaseGalleryInProgress;
    ::OreUI::ScreenshotGalleryFacetError                       mModifyShowcaseGalleryError;
    bool                                                       mIsDeleteScreenshotsInProgress;
    ::OreUI::ScreenshotGalleryFacetError                       mDeleteScreenshotsError;
    ::std::unique_ptr<::TaskGroup>                             mTaskGroup;
    ::std::weak_ptr<::Screenshots::ScreenshotGallery>          mScreenshotGallery;
    ::std::vector<::OreUI::GalleryScreenshot>                  mDisplayableScreenshots;
    ::OreUI::AllowListPath                                     mFeaturedScreenshot;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenshotGalleryFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScreenshotGalleryFacet(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );

    MCNAPI void _reset();

    MCNAPI void addScreenshotToShowcase(::std::string const& id, bool isFeatured);

    MCNAPI void clearDeleteScreenshotsError();

    MCNAPI void clearLoadGalleryError();

    MCNAPI void clearModifyShowcaseGalleryError();

    MCNAPI void deleteScreenshots(::std::vector<::std::string> const& ids);

    MCNAPI uint64 getCount() const;

    MCNAPI ::OreUI::ScreenshotGalleryFacetError const getDeleteScreenshotsError() const;

    MCNAPI ::OreUI::AllowListPath const& getFeaturedScreenshot() const;

    MCNAPI bool const getIsAddFeaturedImageInProgress() const;

    MCNAPI bool const getIsAddShowcasedImageInProgress() const;

    MCNAPI bool const getIsDeleteScreenshotsInProgress() const;

    MCNAPI bool const getIsLoadGalleryInProgress() const;

    MCNAPI bool const getIsModifyShowcaseGalleryInProgress() const;

    MCNAPI ::OreUI::ScreenshotGalleryFacetError const getLoadGalleryError() const;

    MCNAPI uint64 getMaxScreenshots() const;

    MCNAPI ::OreUI::ScreenshotGalleryFacetError const getModifyShowcaseGalleryError() const;

    MCNAPI ::std::vector<::OreUI::GalleryScreenshot> const& getScreenshots() const;

    MCNAPI uint64 getUndownloadedCount() const;

    MCNAPI bool isLoadingCount() const;

    MCNAPI bool isLoadingFeaturedScreenshot() const;

    MCNAPI void removeShowcasedScreenshot(::std::string const& id);

    MCNAPI void retryLoadGallery();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenshotGalleryFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[26]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      userManager,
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
