#include "mc/deps/core_graphics/ImageDescription.h"
#include "mc/deps/core/image/Image.h"
#include "mc/deps/core_graphics/CompressedTextureUtils.h"
#include <cassert>

namespace cg {

ImageDescription::ImageDescription()
: mWidth(0),
  mHeight(0),
  mTextureFormat(mce::TextureFormat::UNKNOWN_TEXTURE_FORMAT),
  mColorSpace(ColorSpace::Unknown),
  mImageType(ImageType::Texture2D),
  mArraySizeOrDepth(1) {}

ImageDescription::ImageDescription(
    uint32             width,
    uint32             height,
    mce::TextureFormat fmt,
    cg::ColorSpace     colorSpace,
    cg::ImageType      type,
    uint32             arraySizeOrDepth
)
: mWidth(width),
  mHeight(height),
  mTextureFormat(fmt),
  mColorSpace(colorSpace),
  mImageType(type),
  mArraySizeOrDepth(arraySizeOrDepth) {}

ImageDescription::ImageDescription(mce::Image const& image) {
    mArraySizeOrDepth = 1;
    mWidth            = image.mWidth;
    mHeight           = image.mHeight;
    mTextureFormat    = mce::translateImageFormat(image.imageFormat);
    mColorSpace       = cg::translateImageUsage(image.mUsage);
    mImageType        = cg::ImageType::Texture2D;
}

void ImageDescription::setArraySize(uint32 size) {
    if (mImageType != ImageType::Texture3D && mImageType != ImageType::Cubemap_Deprecated) {
        mArraySizeOrDepth = size;
    } else {
        assert(false && "Cannot set array size for cubemap or 3D textures");
        mArraySizeOrDepth = size;
    }
}

uint32 ImageDescription::getSubimageSize() const {
    if (mWidth && mHeight) return mWidth * mHeight * getStrideFromFormat(mTextureFormat);
    return 0;
}

uint32 ImageDescription::getStrideFromFormat(mce::TextureFormat textureFormat) {
    using TF = mce::TextureFormat;

    switch (textureFormat) {
    case TF::R32G32B32A32_FLOAT:
        return 16;

    case TF::R16G16B16A16_FLOAT:
    case TF::R16G16B16A16_UNORM:
    case TF::R32G32_FLOAT:
        return 8;

    case TF::R10G10B10A2_UNORM:
    case TF::R11G11B10_FLOAT:
    case TF::R8G8B8A8_UNORM:
    case TF::R8G8B8A8_UNORM_SRGB:
    case TF::R16G16_FLOAT:
    case TF::R16G16_UNORM:
    case TF::R16G16_UINT:
    case TF::R16G16_SNORM:
    case TF::D32_FLOAT:
    case TF::R32_FLOAT:
    case TF::R32_UINT:
    case TF::R24G8_TYPELESS:
    case TF::D24_UNORM_S8_UINT:
    case TF::R24_UNORM_X8_TYPELESS:
    case TF::BC3_UNORM:
    case TF::B8G8R8A8_UNORM:
    case TF::B8G8R8A8_UNORM_SRGB:
    case TF::BC7_UNORM:
        return 4;

    case TF::R8G8_UNORM:
    case TF::R8G8_SNORM:
    case TF::R16_FLOAT:
        return 2;

    case TF::R8_UNORM:
    case TF::R8_UINT:
    case TF::A8_UNORM:
        return 1;

    case TF::R8G8B8_UNORM:
        return 3;

    default:
        assert(false && "Unknown texture format");
        return 0;
    }
}


uint64 ImageDescription::getStorageSize() const {
    using namespace mce;
    if ((uint32)((uint32)mTextureFormat - 117) <= 0x1B)
        return mce::getCompressedImageSize(mTextureFormat, mWidth, mHeight, 1);

    uint32 depthOrArray = (mImageType == ImageType::Texture3D) ? mArraySizeOrDepth : getArraySize();

    uint32 subSize = mWidth && mHeight ? mWidth * mHeight * getStrideFromFormat(mTextureFormat) : 0;

    uint32 cubeFaces = (mImageType == ImageType::TextureCube) ? 6 : 1;
    return static_cast<uint64>(subSize) * depthOrArray * cubeFaces;
}

uint32 ImageDescription::getDepth() const {
    if (mImageType == ImageType::Texture3D) return mArraySizeOrDepth;
    assert(false && "Cannot get depth if it is not a 3D texture!");
    return 0;
}

uint32 ImageDescription::getArraySize() const {
    if (mImageType == ImageType::Texture3D) {
        assert(false && "Array for 3D texture is not supported!");
    }
    return (mImageType == ImageType::Cubemap_Deprecated) ? 6 : mArraySizeOrDepth;
}

bool ImageDescription::operator!=(ImageDescription const& rhs) const {
    return mWidth != rhs.mWidth || mHeight != rhs.mHeight || mTextureFormat != rhs.mTextureFormat
        || mColorSpace != rhs.mColorSpace || mArraySizeOrDepth != rhs.mArraySizeOrDepth;
}

} // namespace cg