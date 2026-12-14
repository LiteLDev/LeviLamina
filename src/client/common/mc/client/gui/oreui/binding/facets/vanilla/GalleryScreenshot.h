#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
namespace OreUI { class IResourceAllowList; }
namespace Screenshots { struct GalleryScreenshot; }
namespace Screenshots { struct LocalScreenshot; }
namespace Screenshots { struct ShowcasedScreenshot; }
// clang-format on

namespace OreUI {

struct GalleryScreenshot {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          id;
    ::OreUI::AllowListPath thumbnail;
    ::OreUI::AllowListPath image;
    ::std::string          filePath;
    int64                  captureTime;
    ::std::string          captureTimeLabel;
    int64                  lastModifiedTime;
    bool                   showcased;
    bool                   featured;
    bool                   loadingImage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GalleryScreenshot(
        ::std::string          id,
        ::OreUI::AllowListPath thumbnail,
        ::OreUI::AllowListPath image,
        ::std::string          filePath,
        int64                  captureTime,
        ::std::string          captureTimeLabel,
        int64                  lastModifiedTime,
        bool                   showcased,
        bool                   featured,
        bool                   loadingImage
    );

    MCNAPI GalleryScreenshot(
        ::Screenshots::GalleryScreenshot const&                    screenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );

    MCNAPI GalleryScreenshot(
        ::Screenshots::ShowcasedScreenshot const&                  showcasedScreenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );
#endif

    MCNAPI ~GalleryScreenshot();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GalleryScreenshot(
        ::std::string          id,
        ::OreUI::AllowListPath thumbnail,
        ::OreUI::AllowListPath image,
        ::std::string          filePath,
        int64                  captureTime,
        ::std::string          captureTimeLabel,
        int64                  lastModifiedTime,
        bool                   showcased,
        bool                   featured,
        bool                   loadingImage
    );

    GalleryScreenshot(
        ::Screenshots::GalleryScreenshot const&                    screenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );
#endif

    GalleryScreenshot(
        ::Screenshots::LocalScreenshot const&,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>
    );

#if defined(LL_PLAT_A)
    GalleryScreenshot(
        ::Screenshots::ShowcasedScreenshot const&                  showcasedScreenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GalleryScreenshot();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string          id,
        ::OreUI::AllowListPath thumbnail,
        ::OreUI::AllowListPath image,
        ::std::string          filePath,
        int64                  captureTime,
        ::std::string          captureTimeLabel,
        int64                  lastModifiedTime,
        bool                   showcased,
        bool                   featured,
        bool                   loadingImage
    );

    MCNAPI void* $constructor(
        ::Screenshots::GalleryScreenshot const&                    screenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );

    MCNAPI void* $constructor(
        ::Screenshots::ShowcasedScreenshot const&                  showcasedScreenshot,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>         dateManager
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
