#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
namespace cg { class CompressedImageBuffer; }
#if !defined(LL_PLAT_S)
namespace cg { class ImageBuffer; }
namespace cg { class ImageResource; }
#endif
namespace cg { class TextureSetLayerImageMipList; }
#if !defined(LL_PLAT_S)
namespace cg { struct ImageDescription; }
#endif
// clang-format on

namespace cg {

class TextureSetImageContainer : public ::Bedrock::EnableNonOwnerReferences {
public:
    // TextureSetImageContainer inner types define
    using TextureSetCompressedLayer = ::std::pair<::cg::TextureSetLayerType, ::cg::CompressedImageBuffer>;

    using TextureSetImageContainerList = ::std::vector<::cg::TextureSetLayerImageMipList>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::cg::TextureSetLayerImageMipList>                                   mLayerImageList;
    ::std::vector<::std::pair<::cg::TextureSetLayerType, ::cg::CompressedImageBuffer>> mCompressedLayers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~TextureSetImageContainer() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TextureSetImageContainer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _removeLayer(::cg::TextureSetLayerType const& layerType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    addCompressedImage(::cg::TextureSetLayerType const& layerType, ::cg::CompressedImageBuffer&& imageBuffer);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addImage(::cg::TextureSetLayerType const& layerType, ::cg::ImageBuffer imageBuffer);

    MCNAPI void
    addImage(::cg::TextureSetLayerType const& layerType, ::std::shared_ptr<::cg::ImageResource> imageResource);

    MCNAPI ::cg::ImageDescription
    getImageDescription(::cg::TextureSetLayerType const& layerType, uint64 mipLevel) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasImage(::cg::TextureSetLayerType const& layerType) const;

    MCNAPI ::std::shared_ptr<::cg::ImageResource> releaseImageResource(::cg::TextureSetLayerType const& layerType);

    MCNAPI ::cg::CompressedImageBuffer const* tryGetCompressedImage(::cg::TextureSetLayerType const& layerType) const;

    MCNAPI ::cg::ImageBuffer const* tryGetImage(::cg::TextureSetLayerType const& layerType, uint64 mipLevel) const;

    MCNAPI ::cg::TextureSetImageContainer& operator=(::cg::TextureSetImageContainer&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureSetImageContainer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TextureSetImageContainer& operator=(TextureSetImageContainer const&);
    TextureSetImageContainer(TextureSetImageContainer const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace cg
