#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/externals/astc_codec/FootprintType.h"
#endif
#include "mc/external/render_dragon/texture_decoder/texd/CompressionScheme.h"
#include "mc/external/render_dragon/texture_decoder/texd/PixelFormat.h"

// auto generated forward declare list
// clang-format off
namespace texd { class StorageBuffer; }
#if defined(LL_PLAT_A)
namespace texd { struct CompressedBlockInfo; }
#endif
namespace texd { struct CompressedImageDescription; }
namespace texd { struct DecompressedImageDescription; }
namespace texd { struct GpuStreamDescription; }
namespace texd { struct Ktx1Header; }
// clang-format on

namespace texd {

// functions
// NOLINTBEGIN
MCNAPI bool decompressKtx1(
    uchar*                                destBuffer,
    ::texd::DecompressedImageDescription& dImg,
    ::texd::PixelFormat                   pixelFormat,
    uchar const*                          storage,
    uint                                  mipLevel
);

MCNAPI bool decompressMipLevel(
    ::texd::CompressionScheme scheme,
    uint                      width,
    uint                      height,
    ::texd::PixelFormat       inFormat,
    uchar const*              inBuffer,
    uint64                    inBufferSize,
    ::texd::PixelFormat       outFormat,
    uchar*                    outBuffer
);

MCNAPI bool determineImageDescription(::texd::CompressedImageDescription& cImg, uchar const* stream);

MCNAPI bool loadKtx1(
    ::texd::StorageBuffer&              storage,
    ::texd::CompressedImageDescription& cImg,
    uchar const*                        stream,
    uint64                              streamSize
);

MCNAPI ::texd::Ktx1Header parseHeader(uchar const* stream);

MCNAPI bool decompress(
    uchar*                                destBuffer,
    ::texd::DecompressedImageDescription& dImg,
    ::texd::PixelFormat                   pixelFormat,
    ::texd::StorageBuffer const&          storage,
    uint                                  mipLevel
);

MCNAPI bool
getStreamForGpu(::texd::GpuStreamDescription& gpuStream, ::texd::StorageBuffer const& storage, uint mipLevel);

#if defined(LL_PLAT_A)
MCNAPI bool getStreamForGpuKtx1(::texd::GpuStreamDescription& gpuStream, uchar const* storage, uint mipLevel);

MCNAPI bool isKtx1(uchar const* stream, uint64 streamSize);

MCNAPI ::texd::CompressedBlockInfo getCompressedBlockSize(::texd::CompressionScheme scheme);

MCNAPI uint64 getDecompressedImageSize(uint width, uint height, ::texd::PixelFormat pixelFormat, uint mipLevel);

MCNAPI bool loadCompressedImageFromMemory(
    ::texd::StorageBuffer&              storage,
    ::texd::CompressedImageDescription& cImg,
    uchar const*                        stream,
    uint64                              streamSize
);

MCNAPI ::astc_codec::FootprintType compressionSchemeToAstcFootprintType(::texd::CompressionScheme scheme);

MCNAPI bool
convertRgba(uchar* outBuffer, ::texd::PixelFormat outFormat, uchar const* inBuffer, uint width, uint height);

MCNAPI bool isLinearAstc(::texd::CompressionScheme scheme);

MCNAPI bool isSrgbAstc(::texd::CompressionScheme scheme);

MCNAPI bool isSystemBigEndian();

MCNAPI uint readUint32(void const* ptr, bool isStreamBigEndian);

MCNAPI uint swapEndian(uint value);

MCNAPI uint64 uncompressedImageSize(uint width, uint height, ::texd::PixelFormat pixelFormat);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[12]> ktx1Identifier();
#endif
// NOLINTEND

} // namespace texd
