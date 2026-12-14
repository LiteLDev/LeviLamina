#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bx/units/Units.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace bx { class Error; }
namespace bx { class FilePath; }
#endif
namespace bx { class StringView; }
#if defined(LL_PLAT_A)
namespace bx { struct DiyFp; }
namespace bx { struct FileInfo; }
namespace bx { struct ReaderI; }
namespace bx { struct WriterI; }
struct timespec;
#endif
// clang-format on

namespace bx {

// functions
// NOLINTBEGIN
MCNAPI void packR16I(void* _dst, float const* _src);

MCNAPI void packR16U(void* _dst, float const* _src);

MCNAPI void packR32F(void* _dst, float const* _src);

MCNAPI void packR32I(void* _dst, float const* _src);

MCNAPI void packR32U(void* _dst, float const* _src);

MCNAPI void packR8I(void* _dst, float const* _src);

MCNAPI void packR8U(void* _dst, float const* _src);

MCNAPI void packRg16I(void* _dst, float const* _src);

MCNAPI void packRg16U(void* _dst, float const* _src);

MCNAPI void packRg32F(void* _dst, float const* _src);

MCNAPI void packRg32I(void* _dst, float const* _src);

MCNAPI void packRg32U(void* _dst, float const* _src);

MCNAPI void packRg8I(void* _dst, float const* _src);

MCNAPI void packRg8U(void* _dst, float const* _src);

MCNAPI void packRgb8I(void* _dst, float const* _src);

MCNAPI void packRgb8U(void* _dst, float const* _src);

MCNAPI void packRgba16I(void* _dst, float const* _src);

MCNAPI void packRgba16U(void* _dst, float const* _src);

MCNAPI void packRgba32F(void* _dst, float const* _src);

MCNAPI void packRgba32I(void* _dst, float const* _src);

MCNAPI void packRgba32U(void* _dst, float const* _src);

MCNAPI void packRgba8I(void* _dst, float const* _src);

MCNAPI void packRgba8U(void* _dst, float const* _src);

MCNAPI void unpackR32F(float* _dst, void const* _src);

MCNAPI void unpackR32I(float* _dst, void const* _src);

MCNAPI void unpackR32U(float* _dst, void const* _src);

MCNAPI void unpackRg32F(float* _dst, void const* _src);

MCNAPI void unpackRg32I(float* _dst, void const* _src);

MCNAPI void unpackRg32U(float* _dst, void const* _src);

MCNAPI void unpackRgba32F(float* _dst, void const* _src);

MCNAPI void unpackRgba32I(float* _dst, void const* _src);

MCNAPI void unpackRgba32U(float* _dst, void const* _src);

MCNAPI int memCmp(void const* _lhs, void const* _rhs, uint64 _numBytes);

MCNAPI void memCopy(void* _dst, void const* _src, uint _size, uint _num, uint _srcPitch, uint _dstPitch);

MCNAPI void memCopy(void* _dst, void const* _src, uint64 _numBytes);

MCNAPI void memMove(void* _dst, void const* _src, uint64 _numBytes);

MCNAPI void memSet(void* _dst, uchar _ch, uint64 _numBytes);

MCNAPI void xchg(void* _a, void* _b, uint64 _numBytes);

MCNAPI void debugBreak();

MCNAPI void debugOutput(char const* _out);

#if defined(LL_PLAT_C)
MCNAPI void debugPrintfVargs(char const* _format, char* _argList);

MCNAPI int normalizeFilePath(char* _dst, int _dstSize, char const* _src, int _num);
#endif

MCNAPI float cos(float _a);

MCNAPI float exp(float _a);

MCNAPI float floor(float _a);

MCNAPI float log(float _a);

MCNAPI void mtxInverse(float* _result, float const* _a);

MCNAPI void mtxOrtho(
    float* _result,
    float  _left,
    float  _right,
    float  _bottom,
    float  _top,
    float  _near,
    float  _far,
    float  _offset,
    bool   _oglNdc
);

MCNAPI void mtxOrthoRh(
    float* _result,
    float  _left,
    float  _right,
    float  _bottom,
    float  _top,
    float  _near,
    float  _far,
    float  _offset,
    bool   _oglNdc
);

MCNAPI void mtxProjRh(float* _result, float _fovy, float _aspect, float _near, float _far, bool _oglNdc);

MCNAPI void dlclose(void* _handle);

MCNAPI void* dlopen(char const* _filePath);

MCNAPI void* dlsym(void* _handle, char const* _symbol);

MCNAPI uint64 getProcessMemoryUsed();

MCNAPI void
quickSort(void* _data, uint _num, uint _stride, ::std::type_identity_t<int (*const)(void const*, void const*)> _fn);

#if defined(LL_PLAT_C)
MCNAPI void quickSortR(
    void*                                                          _pivot,
    void*                                                          _data,
    uint                                                           _num,
    uint                                                           _stride,
    ::std::type_identity_t<int (*const)(void const*, void const*)> _fn
);
#endif

MCNAPI char const* findIdentifierMatch(char const* _str, char const* _word);

#if defined(LL_PLAT_C)
MCNAPI char const* findIdentifierMatch(char const* _str, char const** const _words);
#endif

#if defined(LL_PLAT_A)
MCNAPI char const* findIdentifierMatch(char const* _str, char const** _words);

MCNAPI int prettify(char* _out, int _count, uint64 _value, ::bx::Units::Enum _units);
#endif

MCNAPI int snprintf(char* _out, int max, char const* _format, ...);

MCNAPI int strCat(char* _dst, int _dstSize, ::bx::StringView const& _str, int _num);

MCNAPI int strCmp(::bx::StringView const& _lhs, ::bx::StringView const& _rhs, int max);

MCNAPI int strCopy(char* _dst, int _dstSize, ::bx::StringView const& _str, int _num);

MCNAPI char const* strFind(::bx::StringView const& _str, char _ch);

MCNAPI char const* strFind(::bx::StringView const& _str, ::bx::StringView const& _find, int _num);

MCNAPI int strLen(char const* _str, int max);

MCNAPI int strLen(::bx::StringView const& _str, int max);

MCNAPI char const* streol(char const* _str);

MCNAPI char const* strnl(char const* _str);

MCNAPI char toUpper(char _ch);

#if defined(LL_PLAT_C)
MCNAPI int vsnprintf(char* _out, int max, char const* _format, char* _argList);
#endif

MCNAPI int64 getHPCounter();

MCNAPI int64 getHPFrequency();

#if defined(LL_PLAT_C)
MCNAPI void mtxMul(float* _result, float const* _a, float const* _b);
#endif

MCNAPI void packBgra8(void* _dst, float const* _src);

MCNAPI void packR16(void* _dst, float const* _src);

MCNAPI void packR16F(void* _dst, float const* _src);

MCNAPI void packR16S(void* _dst, float const* _src);

MCNAPI void packR24(void* _dst, float const* _src);

MCNAPI void packR24G8(void* _dst, float const* _src);

MCNAPI void packR5G6B5(void* _dst, float const* _src);

MCNAPI void packR8(void* _dst, float const* _src);

MCNAPI void packR8S(void* _dst, float const* _src);

MCNAPI void packRG11B10F(void* _dst, float const* _src);

MCNAPI void packRg16(void* _dst, float const* _src);

MCNAPI void packRg16F(void* _dst, float const* _src);

MCNAPI void packRg16S(void* _dst, float const* _src);

MCNAPI void packRg8(void* _dst, float const* _src);

MCNAPI void packRg8S(void* _dst, float const* _src);

MCNAPI void packRgb10A2(void* _dst, float const* _src);

MCNAPI void packRgb5a1(void* _dst, float const* _src);

MCNAPI void packRgb8(void* _dst, float const* _src);

MCNAPI void packRgb8S(void* _dst, float const* _src);

MCNAPI void packRgb9E5F(void* _dst, float const* _src);

MCNAPI void packRgba16(void* _dst, float const* _src);

MCNAPI void packRgba16F(void* _dst, float const* _src);

MCNAPI void packRgba16S(void* _dst, float const* _src);

MCNAPI void packRgba4(void* _dst, float const* _src);

MCNAPI void packRgba8(void* _dst, float const* _src);

MCNAPI void packRgba8S(void* _dst, float const* _src);

MCNAPI void unpackBgra8(float* _dst, void const* _src);

MCNAPI void unpackR16(float* _dst, void const* _src);

MCNAPI void unpackR16F(float* _dst, void const* _src);

MCNAPI void unpackR16I(float* _dst, void const* _src);

MCNAPI void unpackR16S(float* _dst, void const* _src);

MCNAPI void unpackR16U(float* _dst, void const* _src);

MCNAPI void unpackR24(float* _dst, void const* _src);

MCNAPI void unpackR24G8(float* _dst, void const* _src);

MCNAPI void unpackR5G6B5(float* _dst, void const* _src);

MCNAPI void unpackR8(float* _dst, void const* _src);

MCNAPI void unpackR8I(float* _dst, void const* _src);

MCNAPI void unpackR8S(float* _dst, void const* _src);

MCNAPI void unpackR8U(float* _dst, void const* _src);

MCNAPI void unpackRG11B10F(float* _dst, void const* _src);

MCNAPI void unpackRg16(float* _dst, void const* _src);

MCNAPI void unpackRg16F(float* _dst, void const* _src);

MCNAPI void unpackRg16I(float* _dst, void const* _src);

MCNAPI void unpackRg16S(float* _dst, void const* _src);

MCNAPI void unpackRg16U(float* _dst, void const* _src);

MCNAPI void unpackRg8(float* _dst, void const* _src);

MCNAPI void unpackRg8I(float* _dst, void const* _src);

MCNAPI void unpackRg8S(float* _dst, void const* _src);

MCNAPI void unpackRg8U(float* _dst, void const* _src);

MCNAPI void unpackRgb10A2(float* _dst, void const* _src);

MCNAPI void unpackRgb5a1(float* _dst, void const* _src);

MCNAPI void unpackRgb8(float* _dst, void const* _src);

MCNAPI void unpackRgb8I(float* _dst, void const* _src);

MCNAPI void unpackRgb8S(float* _dst, void const* _src);

MCNAPI void unpackRgb8U(float* _dst, void const* _src);

MCNAPI void unpackRgb9E5F(float* _dst, void const* _src);

MCNAPI void unpackRgba16(float* _dst, void const* _src);

MCNAPI void unpackRgba16F(float* _dst, void const* _src);

MCNAPI void unpackRgba16I(float* _dst, void const* _src);

MCNAPI void unpackRgba16S(float* _dst, void const* _src);

MCNAPI void unpackRgba16U(float* _dst, void const* _src);

MCNAPI void unpackRgba4(float* _dst, void const* _src);

MCNAPI void unpackRgba8(float* _dst, void const* _src);

MCNAPI void unpackRgba8I(float* _dst, void const* _src);

MCNAPI void unpackRgba8S(float* _dst, void const* _src);

MCNAPI void unpackRgba8U(float* _dst, void const* _src);

MCNAPI void radixSort(uint* _keys, uint* _tempKeys, uint _size);

#if defined(LL_PLAT_C)
MCNAPI ushort halfFromFloat(float _a);

MCNAPI float halfToFloat(ushort _a);
#endif

#if defined(LL_PLAT_A)
MCNAPI float pow(float _a, float _b);

MCNAPI float tan(float _a);

MCNAPI int writeRep(::bx::WriterI* _writer, uchar _byte, int _size, ::bx::Error* _err);

MCNAPI void gather(void* _dst, void const* _src, uint _size, uint _num, uint _srcPitch);

MCNAPI int memCmpRef(void const* _lhs, void const* _rhs, uint64 _numBytes);

MCNAPI void memCopyRef(void* _dst, void const* _src, uint64 _numBytes);

MCNAPI void memMoveRef(void* _dst, void const* _src, uint64 _numBytes);

MCNAPI void memSetRef(void* _dst, uchar _ch, uint64 _numBytes);

MCNAPI void scatter(void* _dst, void const* _src, uint _size, uint _num, uint _dstPitch);

MCNAPI void debugOutput(::bx::StringView const& _str);

MCNAPI void debugPrintf(char const* _format, ...);

MCNAPI void debugPrintfData(void const* _data, uint _size, char const* _format, ...);

MCNAPI void debugPrintfVargs(char const* _format, __builtin_va_list _argList);

MCNAPI ::bx::WriterI* getDebugOut();

MCNAPI uint CountDecimalDigit32(uint n);

MCNAPI void DigitGen(::bx::DiyFp const& W, ::bx::DiyFp const& Mp, uint64 delta, char* buffer, int* len, int* K);

MCNAPI ::bx::DiyFp GetCachedPower(int e, int* K);

MCNAPI void Grisu2(double value, char* buffer, int* length, int* K);

MCNAPI void GrisuRound(char* buffer, int len, uint64 delta, uint64 rest, uint64 ten_kappa, uint64 wp_w);

MCNAPI int Prettify(char* buffer, int length, int k);

MCNAPI int WriteExponent(int K, char* buffer);

MCNAPI bool fromString(bool* _out, ::bx::StringView const& _str);

MCNAPI bool fromString(float* _out, ::bx::StringView const& _str);

MCNAPI bool fromString(double* _out, ::bx::StringView const& _str);

MCNAPI bool fromString(int* _out, ::bx::StringView const& _str);

MCNAPI bool fromString(uint* _out, ::bx::StringView const& _str);

MCNAPI int toString(char* _out, int max, bool _value);

MCNAPI int toString(char* _dst, int max, double _value);

MCNAPI int toString(char* _dst, int max, int _value, uint _base, char _separator);

MCNAPI int toString(char* _dst, int max, int64 _value, uint _base, char _separator);

MCNAPI int toString(char* _dst, int max, uint _value, uint _base, char _separator);

MCNAPI int toString(char* _dst, int max, uint64 _value, uint _base, char _separator);

MCNAPI ::bx::WriterI* getNullOut();

MCNAPI ::bx::WriterI* getStdErr();

MCNAPI ::bx::ReaderI* getStdIn();

MCNAPI ::bx::WriterI* getStdOut();

MCNAPI bool stat(::bx::FilePath const& _filePath, ::bx::FileInfo& _outFileInfo);

MCNAPI bool make(::bx::FilePath const& _filePath, ::bx::Error* _err);

MCNAPI bool makeAll(::bx::FilePath const& _filePath, ::bx::Error* _err);

MCNAPI bool remove(::bx::FilePath const& _filePath, ::bx::Error* _err);

MCNAPI bool removeAll(::bx::FilePath const& _filePath, ::bx::Error* _err);

MCNAPI float acos(float _a);

MCNAPI float atan2(float _y, float _x);

MCNAPI void calcLinearFit2D(float* _result, void const* _points, uint _stride, uint _numPoints);

MCNAPI void calcLinearFit3D(float* _result, void const* _points, uint _stride, uint _numPoints);

MCNAPI float frexp(float _a, int* _outExp);

MCNAPI void hsvToRgb(float* _rgb, float const* _hsv);

MCNAPI float ldexp(float _a, int _b);

MCNAPI void mtx3Inverse(float* _result, float const* _a);

MCNAPI void mtxLookAt(float* _result, float const* _eye, float const* _at, float const* _up);

MCNAPI void mtxLookAtImpl(float* _result, float const* _eye, float const* _view, float const* _up);

MCNAPI void mtxLookAtLh(float* _result, float const* _eye, float const* _at, float const* _up);

MCNAPI void mtxLookAtRh(float* _result, float const* _eye, float const* _at, float const* _up);

MCNAPI void mtxOrthoLh(
    float* _result,
    float  _left,
    float  _right,
    float  _bottom,
    float  _top,
    float  _near,
    float  _far,
    float  _offset,
    bool   _oglNdc
);

MCNAPI void mtxProj(float* _result, float const* _fov, float _near, float _far, bool _oglNdc);

MCNAPI void mtxProj(float* _result, float _fovy, float _aspect, float _near, float _far, bool _oglNdc);

MCNAPI void mtxProj(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, float _far, bool _oglNdc);

MCNAPI void mtxProjInf(float* _result, float const* _fov, float _near, bool _oglNdc);

MCNAPI void mtxProjInf(float* _result, float _fovy, float _aspect, float _near, bool _oglNdc);

MCNAPI void mtxProjInf(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, bool _oglNdc);

MCNAPI void mtxProjInfLh(float* _result, float const* _fov, float _near, bool _oglNdc);

MCNAPI void mtxProjInfLh(float* _result, float _fovy, float _aspect, float _near, bool _oglNdc);

MCNAPI void mtxProjInfLh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, bool _oglNdc);

MCNAPI void mtxProjInfRh(float* _result, float const* _fov, float _near, bool _oglNdc);

MCNAPI void mtxProjInfRh(float* _result, float _fovy, float _aspect, float _near, bool _oglNdc);

MCNAPI void mtxProjInfRh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, bool _oglNdc);

MCNAPI void mtxProjLh(float* _result, float const* _fov, float _near, float _far, bool _oglNdc);

MCNAPI void mtxProjLh(float* _result, float _fovy, float _aspect, float _near, float _far, bool _oglNdc);

MCNAPI void
mtxProjLh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, float _far, bool _oglNdc);

MCNAPI void mtxProjRevInfLh(float* _result, float const* _fov, float _near, bool _oglNdc);

MCNAPI void mtxProjRevInfLh(float* _result, float _fovy, float _aspect, float _near, bool _oglNdc);

MCNAPI void mtxProjRevInfLh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, bool _oglNdc);

MCNAPI void mtxProjRevInfRh(float* _result, float const* _fov, float _near, bool _oglNdc);

MCNAPI void mtxProjRevInfRh(float* _result, float _fovy, float _aspect, float _near, bool _oglNdc);

MCNAPI void mtxProjRevInfRh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, bool _oglNdc);

MCNAPI void mtxProjRh(float* _result, float const* _fov, float _near, float _far, bool _oglNdc);

MCNAPI void
mtxProjRh(float* _result, float _ut, float _dt, float _lt, float _rt, float _near, float _far, bool _oglNdc);

MCNAPI void mtxRotateX(float* _result, float _ax);

MCNAPI void mtxRotateXY(float* _result, float _ax, float _ay);

MCNAPI void mtxRotateXYZ(float* _result, float _ax, float _ay, float _az);

MCNAPI void mtxRotateY(float* _result, float _ay);

MCNAPI void mtxRotateZ(float* _result, float _az);

MCNAPI void mtxRotateZYX(float* _result, float _ax, float _ay, float _az);

MCNAPI void mtxSRT(
    float* _result,
    float  _sx,
    float  _sy,
    float  _sz,
    float  _ax,
    float  _ay,
    float  _az,
    float  _tx,
    float  _ty,
    float  _tz
);

MCNAPI void rgbToHsv(float* _hsv, float const* _rgb);

MCNAPI int chdir(char const* _path);

MCNAPI void* exec(char const* const* _argv);

MCNAPI uint getTid();

MCNAPI bool getenv(char const* _name, char* _out, uint* _inOutSize);

MCNAPI void setenv(char const* _name, char const* _value);

MCNAPI void sleep(uint _ms);

MCNAPI void unsetenv(char const* _name);

MCNAPI void yield();

MCNAPI void add(::timespec& _ts, int _msecs);

MCNAPI uint64 toNs(::timespec const& _ts);

MCNAPI void toTimespecMs(::timespec& _ts, int _msecs);

MCNAPI void toTimespecNs(::timespec& _ts, uint64 _nsecs);

MCNAPI void quickSortR(
    void*                                                          _pivot,
    void*                                                          _data,
    uint                                                           _num,
    uint                                                           _stride,
    ::std::type_identity_t<int (*const)(void const*, void const*)> _fn
);

MCNAPI void eolLF(char* _out, int _size, char const* _str);

MCNAPI bool isAlpha(char _ch);

MCNAPI bool isAlpha(::bx::StringView const& _str);

MCNAPI bool isAlphaNum(char _ch);

MCNAPI bool isAlphaNum(::bx::StringView const& _str);

MCNAPI bool isHexNum(char _ch);

MCNAPI bool isHexNum(::bx::StringView const& _str);

MCNAPI bool isLower(char _ch);

MCNAPI bool isLower(::bx::StringView const& _str);

MCNAPI bool isNumeric(char _ch);

MCNAPI bool isNumeric(::bx::StringView const& _str);

MCNAPI bool isPrint(char _ch);

MCNAPI bool isPrint(::bx::StringView const& _str);

MCNAPI bool isSpace(char _ch);

MCNAPI bool isSpace(::bx::StringView const& _str);

MCNAPI bool isUpper(char _ch);

MCNAPI bool isUpper(::bx::StringView const& _str);

MCNAPI int strCmpI(::bx::StringView const& _lhs, ::bx::StringView const& _rhs, int max);

MCNAPI int strCmpV(::bx::StringView const& _lhs, ::bx::StringView const& _rhs, int max);

MCNAPI char const* strFindI(::bx::StringView const& _str, ::bx::StringView const& _find, int _num);

MCNAPI ::bx::StringView strLTrim(::bx::StringView const& _str, ::bx::StringView const& _chars);

MCNAPI char const* strRFind(::bx::StringView const& _str, char _ch);

MCNAPI ::bx::StringView strRTrim(::bx::StringView const& _str, ::bx::StringView const& _chars);

MCNAPI char const* strSkipWord(char const* _str, int max);

MCNAPI ::bx::StringView strTrim(::bx::StringView const& _str, ::bx::StringView const& _chars);

MCNAPI ::bx::StringView strWord(::bx::StringView const& _str);

MCNAPI char const* strmb(char const* _str, char _open, char _close);

MCNAPI char const* strnws(char const* _str);

MCNAPI char const* strws(char const* _str);

MCNAPI char toLower(char _ch);

MCNAPI void toLower(char* _inOutStr, int max);

MCNAPI void toLowerUnsafe(char* _inOutStr, int _len);

MCNAPI void toUpper(char* _inOutStr, int max);

MCNAPI void toUpperUnsafe(char* _inOutStr, int _len);

MCNAPI int vsnprintf(char* _out, int max, char const* _format, __builtin_va_list _argList);

MCNAPI int vsnprintfRef(char* _out, int max, char const* _format, __builtin_va_list _argList);

MCNAPI int write(::bx::WriterI* _writer, char const* _format, __builtin_va_list _argList, ::bx::Error* _err);

MCNAPI int write(::bx::WriterI* _writer, ::bx::Error* _err, char const* _format, ...);

MCNAPI int writePrintf(::bx::WriterI* _writer, char const* _format, ...);

MCNAPI int writePrintfVargs(::bx::WriterI* _writer, char const* _format, __builtin_va_list _argList);

MCNAPI int writeRep(::bx::WriterI* _writer, uchar _byte, int _size, ::bx::Error* _err);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI float const& kE();

MCNAPI float const& kFloatMax();

MCNAPI float const& kFloatMin();

MCNAPI float const& kInfinity();

MCNAPI float const& kInvLogNat2();

MCNAPI float const& kInvPi();

MCNAPI float const& kLogNat10();

MCNAPI float const& kLogNat2Hi();

MCNAPI float const& kLogNat2Lo();

MCNAPI float const& kNearZero();

MCNAPI float const& kPi();

MCNAPI float const& kPi2();

MCNAPI float const& kPiHalf();

MCNAPI float const& kPiQuarter();

MCNAPI float const& kSqrt2();

MCNAPI ::std::add_lvalue_reference_t<char const[200]> s_cDigitsLut();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint const* [3]> s_crcTable();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> s_crcTableCastagnoli();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> s_crcTableIeee();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> s_crcTableKoopman();

MCNAPI ::std::add_lvalue_reference_t<short const[87]> s_kCachedPowers_E();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[87]> s_kCachedPowers_F();

MCNAPI ::std::add_lvalue_reference_t<uint const[10]> s_kPow10();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> s_units();
// NOLINTEND

} // namespace bx
