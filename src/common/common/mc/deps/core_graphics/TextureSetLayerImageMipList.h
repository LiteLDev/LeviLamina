#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cg { class ImageBuffer; }
#endif
namespace cg { class ImageResource; }
// clang-format on

namespace cg {

class TextureSetLayerImageMipList {
public:
    // TextureSetLayerImageMipList inner types define
    using TextureSetImageList = ::std::shared_ptr<::cg::ImageResource>;

public:
    // member variables
    // NOLINTBEGIN
    ::cg::TextureSetLayerType              mLayerType;
    ::std::shared_ptr<::cg::ImageResource> mImageList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void addImage(::cg::ImageBuffer imageToAdd);

    MCNAPI void addImage(::std::shared_ptr<::cg::ImageResource> imageToAdd);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureSetLayerImageMipList() = default;

    explicit TextureSetLayerImageMipList(::cg::TextureSetLayerType const&);
    // NOLINTEND
};

} // namespace cg
