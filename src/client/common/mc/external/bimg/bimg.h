#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bimg/TextureFormat.h"

// auto generated forward declare list
// clang-format off
namespace bimg { struct Bc6hModeInfo; }
namespace bimg { struct Bc7ModeInfo; }
namespace bimg { struct ImageBlockInfo; }
namespace bimg { struct ImageContainer; }
namespace bimg { struct ImageMip; }
namespace bimg { struct KtxFormatInfo2; }
namespace bimg { struct KtxFormatInfo; }
namespace bimg { struct PackUnpack; }
namespace bimg { struct TextureInfo; }
namespace bimg { struct TranslateDdsFormat; }
namespace bimg { struct TranslateDdsPixelFormat; }
namespace bimg { struct TranslatePvr3Format; }
namespace bx { class Error; }
namespace bx { struct AllocatorI; }
namespace bx { struct ReaderSeekerI; }
namespace bx { struct WriterI; }
// clang-format on

namespace bimg {

// functions
// NOLINTBEGIN
MCNAPI ushort bc6hUnquantize(ushort _value, bool _signed, uchar _endpointBits);

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockATC(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockATC(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockBc6h(float* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockBc6h(float* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockBc6h(ushort* const _dst, uchar const* const _src, bool _signed);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockBc6h(ushort* _dst, uchar const* _src, bool _signed);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockBc7(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockBc7(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockDxt(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockDxt(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockDxt1(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockDxt1(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockDxt45A(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockDxt45A(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockEtc12(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockEtc12(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockEtc2ModeH(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockEtc2ModeH(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockEtc2ModePlanar(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockEtc2ModePlanar(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockEtc2ModeT(uchar* const _dst, uchar const* const _src);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockEtc2ModeT(uchar* _dst, uchar const* _src);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockPtc14(uchar* const _dst, uchar const* _src, uint _x, uint _y, uint _width, uint _height);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockPtc14(uchar* _dst, uchar const* _src, uint _x, uint _y, uint _width, uint _height);
#endif

#if defined(LL_PLAT_C)
MCNAPI void decodeBlockPtc14A(uchar* const _dst, uchar const* _src, uint _x, uint _y, uint _width, uint _height);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decodeBlockPtc14A(uchar* _dst, uchar const* _src, uint _x, uint _y, uint _width, uint _height);
#endif

MCNAPI uchar getBitsPerPixel(::bimg::TextureFormat::Enum _format);

MCNAPI ::bimg::ImageBlockInfo const& getBlockInfo(::bimg::TextureFormat::Enum _format);

MCNAPI ::bimg::ImageContainer* imageAlloc(
    ::bx::AllocatorI*           _allocator,
    ::bimg::TextureFormat::Enum _format,
    ushort                      _width,
    ushort                      _height,
    ushort                      _depth,
    ushort                      _numLayers,
    bool                        _cubeMap,
    bool                        _hasMips,
    void const*                 _data
);

MCNAPI void imageCheckerboard(void* _dst, uint _width, uint _height, uint _step, uint _0, uint _1);

MCNAPI bool imageConvert(::bimg::TextureFormat::Enum _dstFormat, ::bimg::TextureFormat::Enum _srcFormat);

MCNAPI bool imageConvert(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    ::bimg::TextureFormat::Enum _dstFormat,
    void const*                 _src,
    ::bimg::TextureFormat::Enum _srcFormat,
    uint                        _width,
    uint                        _height,
    uint                        _depth,
    uint                        _srcPitch
);

MCNAPI void imageCopy(void* _dst, uint _height, uint _srcPitch, uint _depth, void const* _src, uint _dstPitch);

MCNAPI void imageDecodeToBgra8(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    void const*                 _src,
    uint                        _width,
    uint                        _height,
    uint                        _dstPitch,
    ::bimg::TextureFormat::Enum _srcFormat
);

MCNAPI void imageDecodeToRgba32f(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    void const*                 _src,
    uint                        _width,
    uint                        _height,
    uint                        _depth,
    uint                        _dstPitch,
    ::bimg::TextureFormat::Enum _srcFormat
);

MCNAPI void imageDecodeToRgba8(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    void const*                 _src,
    uint                        _width,
    uint                        _height,
    uint                        _dstPitch,
    ::bimg::TextureFormat::Enum _srcFormat
);

MCNAPI bool imageGetRawData(
    ::bimg::ImageContainer const& _imageContainer,
    ushort                        _side,
    uchar                         _lod,
    void const*                   _data,
    uint                          _size,
    ::bimg::ImageMip&             _mip
);

MCNAPI uint imageGetSize(
    ::bimg::TextureInfo*        _info,
    ushort                      _width,
    ushort                      _height,
    ushort                      _depth,
    bool                        _cubeMap,
    bool                        _hasMips,
    ushort                      _numLayers,
    ::bimg::TextureFormat::Enum _format,
    uchar                       _numMips
);

MCNAPI bool imageParse(::bimg::ImageContainer& _imageContainer, ::bx::ReaderSeekerI* _reader, ::bx::Error* _err);

MCNAPI bool imageParse(::bimg::ImageContainer& _imageContainer, void const* _data, uint _size, ::bx::Error* _err);

MCNAPI bool imageParseDds(::bimg::ImageContainer& _imageContainer, ::bx::ReaderSeekerI* _reader, ::bx::Error* _err);

MCNAPI bool imageParseGnf(::bimg::ImageContainer& _imageContainer, ::bx::ReaderSeekerI* _reader, ::bx::Error* _err);

MCNAPI bool imageParseKtx(::bimg::ImageContainer& _imageContainer, ::bx::ReaderSeekerI* _reader, ::bx::Error* _err);

MCNAPI bool imageParsePvr3(::bimg::ImageContainer& _imageContainer, ::bx::ReaderSeekerI* _reader, ::bx::Error* _err);

MCNAPI void imageSwizzleBgra8(void* _dst, uint _dstPitch, uint _width, uint _height, void const* _src, uint _srcPitch);

MCNAPI int imageWriteTga(
    ::bx::WriterI* _writer,
    uint           _width,
    uint           _height,
    uint           _srcPitch,
    void const*    _src,
    bool           _grayscale,
    bool           _yflip,
    ::bx::Error*   _err
);

MCNAPI bool isCompressed(::bimg::TextureFormat::Enum _format);

MCNAPI bool isDepth(::bimg::TextureFormat::Enum _format);

MCNAPI uint morton2d(uint _x, uint _y);

#if defined(LL_PLAT_A)
MCNAPI ushort bc6hUnquantizeFinal(ushort _value, bool _signed);

MCNAPI uchar bitRangeConvert(uint _in, uint _from, uint _to);

MCNAPI void decodeBlockDxt23A(uchar* _dst, uchar const* _src);

MCNAPI void decodeBlockPtc14ARgbaAddA(uint _block, uint* _r, uint* _g, uint* _b, uint* _a, uchar _factor);

MCNAPI void decodeBlockPtc14ARgbaAddB(uint _block, uint* _r, uint* _g, uint* _b, uint* _a, uchar _factor);

MCNAPI void decodeBlockPtc14RgbAddA(uint _block, uint* _r, uint* _g, uint* _b, uchar _factor);

MCNAPI void decodeBlockPtc14RgbAddB(uint _block, uint* _r, uint* _g, uint* _b, uchar _factor);

MCNAPI uchar getBlockSize(::bimg::TextureFormat::Enum _format);

MCNAPI uint getColor(uchar const* _src);

MCNAPI ::bimg::TextureFormat::Enum getFormat(char const* _name);

MCNAPI char const* getName(::bimg::TextureFormat::Enum _format);

MCNAPI auto getPack(::bimg::TextureFormat::Enum _format) -> void (*)(void*, float const*);

MCNAPI auto getUnpack(::bimg::TextureFormat::Enum _format) -> void (*)(float*, void const*);

MCNAPI ::bimg::ImageContainer* imageConvert(
    ::bx::AllocatorI*             _allocator,
    ::bimg::TextureFormat::Enum   _dstFormat,
    ::bimg::ImageContainer const& _input,
    bool                          _convertMips
);

MCNAPI bool imageConvert(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    ::bimg::TextureFormat::Enum _dstFormat,
    void const*                 _src,
    ::bimg::TextureFormat::Enum _srcFormat,
    uint                        _width,
    uint                        _height,
    uint                        _depth
);

MCNAPI void imageConvert(
    void* _dst,
    uint  _dstBpp,
    void (*_pack)(void*, float const*),
    void const* _src,
    uint        _srcBpp,
    void (*_unpack)(float*, void const*),
    uint _width,
    uint _height,
    uint _depth,
    uint _srcPitch
);

MCNAPI void imageConvert(
    void* _dst,
    uint  _bpp,
    void (*_pack)(void*, float const*),
    void const* _src,
    void (*_unpack)(float*, void const*),
    uint _size
);

MCNAPI void imageCopy(void* _dst, uint _width, uint _height, uint _depth, uint _bpp, uint _srcPitch, void const* _src);

MCNAPI void imageDecodeToR8(
    ::bx::AllocatorI*           _allocator,
    void*                       _dst,
    void const*                 _src,
    uint                        _width,
    uint                        _height,
    uint                        _depth,
    uint                        _dstPitch,
    ::bimg::TextureFormat::Enum _srcFormat
);

MCNAPI void imageFree(::bimg::ImageContainer* _imageContainer);

MCNAPI uchar imageGetNumMips(::bimg::TextureFormat::Enum _format, ushort _width, ushort _height, ushort _depth);

MCNAPI ::bimg::ImageContainer*
imageParseDds(::bx::AllocatorI* _allocator, void const* _src, uint _size, ::bx::Error* _err);

MCNAPI ::bimg::ImageContainer*
imageParseKtx(::bx::AllocatorI* _allocator, void const* _src, uint _size, ::bx::Error* _err);

MCNAPI ::bimg::ImageContainer*
imageParsePvr3(::bx::AllocatorI* _allocator, void const* _src, uint _size, ::bx::Error* _err);

MCNAPI void
imageRgba32fDownsample2x2(void* _dst, uint _width, uint _height, uint _depth, uint _srcPitch, void const* _src);

MCNAPI void imageRgba32fDownsample2x2NormalMap(
    void*       _dst,
    uint        _width,
    uint        _height,
    uint        _srcPitch,
    uint        _dstPitch,
    void const* _src
);

MCNAPI void imageRgba32fDownsample2x2NormalMapRef(
    void*       _dst,
    uint        _width,
    uint        _height,
    uint        _srcPitch,
    uint        _dstPitch,
    void const* _src
);

MCNAPI void
imageRgba32fDownsample2x2Ref(void* _dst, uint _width, uint _height, uint _depth, uint _srcPitch, void const* _src);

MCNAPI void
imageRgba32fLinearDownsample2x2(void* _dst, uint _width, uint _height, uint _depth, uint _srcPitch, void const* _src);

MCNAPI void imageRgba32fLinearDownsample2x2Ref(
    void*       _dst,
    uint        _width,
    uint        _height,
    uint        _depth,
    uint        _srcPitch,
    void const* _src
);

MCNAPI void imageRgba32fToGamma(void* _dst, uint _width, uint _height, uint _depth, uint _srcPitch, void const* _src);

MCNAPI void imageRgba32fToLinear(void* _dst, uint _width, uint _height, uint _depth, uint _srcPitch, void const* _src);

MCNAPI void imageRgba8Downsample2x2(
    void*       _dst,
    uint        _width,
    uint        _height,
    uint        _depth,
    uint        _srcPitch,
    uint        _dstPitch,
    void const* _src
);

MCNAPI void imageRgba8Downsample2x2Ref(
    void*       _dst,
    uint        _width,
    uint        _height,
    uint        _depth,
    uint        _srcPitch,
    uint        _dstPitch,
    void const* _src
);

MCNAPI void imageRgba8ToRgba32f(void* _dst, uint _width, uint _height, uint _srcPitch, void const* _src);

MCNAPI void imageRgba8ToRgba32fRef(void* _dst, uint _width, uint _height, uint _srcPitch, void const* _src);

MCNAPI void imageSolid(void* _dst, uint _width, uint _height, uint _solid);

MCNAPI void
imageSwizzleBgra8Ref(void* _dst, uint _dstPitch, uint _width, uint _height, void const* _src, uint _srcPitch);

MCNAPI int imageWriteDds(
    ::bx::WriterI*          _writer,
    ::bimg::ImageContainer& _imageContainer,
    void const*             _data,
    uint                    _size,
    ::bx::Error*            _err
);

MCNAPI int imageWriteExr(
    ::bx::WriterI*              _writer,
    uint                        _width,
    uint                        _height,
    uint                        _srcPitch,
    void const*                 _src,
    ::bimg::TextureFormat::Enum _format,
    bool                        _yflip,
    ::bx::Error*                _err
);

MCNAPI int imageWriteHdr(
    ::bx::WriterI*              _writer,
    uint                        _width,
    uint                        _height,
    uint                        _srcPitch,
    void const*                 _src,
    ::bimg::TextureFormat::Enum _format,
    bool                        _yflip,
    ::bx::Error*                _err
);

MCNAPI int imageWriteKtx(
    ::bx::WriterI*              _writer,
    ::bimg::TextureFormat::Enum _format,
    bool                        _cubeMap,
    uint                        _width,
    uint                        _height,
    uint                        _depth,
    uchar                       _numMips,
    uint                        _numLayers,
    void const*                 _src,
    ::bx::Error*                _err
);

MCNAPI int imageWriteKtx(
    ::bx::WriterI*          _writer,
    ::bimg::ImageContainer& _imageContainer,
    void const*             _data,
    uint                    _size,
    ::bx::Error*            _err
);

MCNAPI int imageWriteKtxHeader(
    ::bx::WriterI*              _writer,
    ::bimg::TextureFormat::Enum _format,
    bool                        _cubeMap,
    uint                        _width,
    uint                        _height,
    uint                        _depth,
    uchar                       _numMips,
    uint                        _numLayers,
    ::bx::Error*                _err
);

MCNAPI int imageWritePng(
    ::bx::WriterI*              _writer,
    uint                        _width,
    uint                        _height,
    uint                        _srcPitch,
    void const*                 _src,
    ::bimg::TextureFormat::Enum _format,
    bool                        _yflip,
    ::bx::Error*                _err
);

MCNAPI bool isColor(::bimg::TextureFormat::Enum _format);

MCNAPI bool isFloat(::bimg::TextureFormat::Enum _format);

MCNAPI bool isValid(::bimg::TextureFormat::Enum _format);

MCNAPI ushort signExtend(ushort _value, uchar _numBits);

MCNAPI uchar uint8_sat(int _a);

MCNAPI uchar uint8_satadd(int _a, int _b);

MCNAPI ::bimg::ImageContainer*
imageParseGnf(::bx::AllocatorI* _allocator, void const* _src, uint _size, ::bx::Error* _err);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<::bimg::Bc6hModeInfo const[32]> s_bc6hModeInfo();

MCNAPI ::std::add_lvalue_reference_t<::bimg::Bc7ModeInfo const[8]> s_bp7ModeInfo();

MCNAPI ::std::add_lvalue_reference_t<uchar const[64]> s_bptcA2();

MCNAPI ::std::add_lvalue_reference_t<uchar const[2][64]> s_bptcA3();

MCNAPI ::std::add_lvalue_reference_t<uchar const[3][16]> s_bptcFactors();

MCNAPI ::std::add_lvalue_reference_t<ushort const[64]> s_bptcP2();

MCNAPI ::std::add_lvalue_reference_t<uint const[64]> s_bptcP3();

MCNAPI ::std::add_lvalue_reference_t<int const[8][4]> s_etc1Mod();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> s_etc2Mod();

MCNAPI ::std::add_lvalue_reference_t<::bimg::ImageBlockInfo const[93]> s_imageBlockInfo();

MCNAPI ::std::add_lvalue_reference_t<::bimg::PackUnpack const[93]> s_packUnpack();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16][4]> s_pvrtcFactors();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8][4]> s_pvrtcWeights();

MCNAPI ::std::add_lvalue_reference_t<char const* [93]> s_textureFormatName();

MCNAPI ::std::add_lvalue_reference_t<::bimg::TranslateDdsFormat const[44]> s_translateDdsFourccFormat();

MCNAPI ::std::add_lvalue_reference_t<::bimg::TranslateDdsPixelFormat const[18]> s_translateDdsPixelFormat();

MCNAPI ::std::add_lvalue_reference_t<::bimg::TranslateDdsFormat const[35]> s_translateDxgiFormat();

MCNAPI ::std::add_lvalue_reference_t<::bimg::KtxFormatInfo const[84]> s_translateKtxFormat();

MCNAPI ::std::add_lvalue_reference_t<::bimg::KtxFormatInfo2 const[5]> s_translateKtxFormat2();

MCNAPI ::std::add_lvalue_reference_t<::bimg::TranslatePvr3Format const[33]> s_translatePvr3Format();
// NOLINTEND

} // namespace bimg
