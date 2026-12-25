#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/ImageDimensions.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class IResourceAllowList; }
struct ImageData;
// clang-format on

namespace OreUI {

struct MessageImage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              mId;
    ::OreUI::AllowListPath                                     mAnimatedUrl;
    ::OreUI::AllowListPath                                     mNonAnimatedUrl;
    bool                                                       mIsLoaded;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::std::optional<::OreUI::ImageDimensions>                  mImageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MessageImage(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

#if defined(LL_PLAT_C)
    MCNAPI MessageImage(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI MessageImage(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI MessageImage(::OreUI::MessageImage const&);
#endif

    MCNAPI ~MessageImage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MessageImage& operator=(MessageImage const&);
    MessageImage();
#endif

#if defined(LL_PLAT_A)
    MessageImage();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ImageData const&                                         image,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::MessageImage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
