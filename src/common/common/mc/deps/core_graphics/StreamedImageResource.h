#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/container/Blob.h"
#include "mc/deps/core/math/AlphaUsage.h"
#include "mc/deps/core_graphics/ImageBuffer.h"
#include "mc/deps/core_graphics/ImageDescription.h"
#endif
#include "mc/deps/core_graphics/ImageResource.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core_graphics/ImageType.h"
#include "mc/deps/core_graphics/enums/ColorSpace.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace cg { class ImageBuffer; }
namespace cg { struct ImageDescription; }
#endif
// clang-format on

namespace cg {

class StreamedImageResource : public ::cg::ImageResource {
public:
    // member variables
    // NOLINTBEGIN
    ::cg::ImageResource::StreamedResource mImageData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~StreamedImageResource() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~StreamedImageResource() /*override*/;
#endif

    virtual bool isEmpty() const /*override*/;

    virtual bool isValid() const /*override*/;

    virtual uint getSize() const /*override*/;

    virtual ::cg::ImageBuffer const* getImage(uint mipLevel) const /*override*/;

    virtual void addImage(::cg::ImageBuffer) /*override*/;

    virtual void addImage(::std::shared_ptr<::cg::ImageResource> imageToAdd) /*override*/;

    virtual ::std::variant<::std::vector<::cg::ImageBuffer>, ::cg::ImageResource::StreamedResource>
    unwrapImageData() /*override*/;

    virtual ::cg::ImageDescription getImageDescription(uchar mipLevel) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamedImageResource() = default;

    StreamedImageResource(
        ::std::vector<::cg::ImageBuffer>&&,
        ::std::vector<uchar>&&,
        uint64&&,
        ::cg::ImageDescription const&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $isEmpty() const;

    MCNAPI bool $isValid() const;

    MCNAPI uint $getSize() const;

    MCNAPI ::cg::ImageBuffer const* $getImage(uint mipLevel) const;

    MCNAPI void $addImage(::cg::ImageBuffer);

    MCNAPI void $addImage(::std::shared_ptr<::cg::ImageResource> imageToAdd);

    MCNAPI ::std::variant<::std::vector<::cg::ImageBuffer>, ::cg::ImageResource::StreamedResource> $unwrapImageData();

    MCNAPI ::cg::ImageDescription $getImageDescription(uchar mipLevel) const;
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
