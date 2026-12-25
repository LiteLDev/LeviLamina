#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/image/ImageFormat.h"
#if defined(LL_PLAT_A)
#include "mc/util/LoadError.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
namespace mce { class Color; }
namespace mce { struct Image; }
// clang-format on

namespace mce::ImageUtils {

// functions
// NOLINTBEGIN
MCNAPI bool loadImageFromColor(::mce::Image& out, ::mce::Color const& color);

MCNAPI bool loadImageFromFile(::mce::Image& out, ::Core::PathView filepath);

#if defined(LL_PLAT_C)
MCNAPI ::nonstd::expected<void, ::std::error_condition> loadImageFromMemory(
    ::mce::Image&      out,
    ::mce::ImageFormat desiredImageFormat,
    uchar const*       buffer,
    uint64             length,
    bool               splitAsArray
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::nonstd::expected<void, ::std::error_condition> loadImageFromMemory(
    ::mce::Image&            out,
    ::mce::ImageFormat const desiredImageFormat,
    uchar const*             buffer,
    uint64                   length,
    bool                     splitAsArray
);
#endif

MCNAPI void stbiBlobDeleter(uchar* ptr);

#if defined(LL_PLAT_C)
MCNAPI void stbiDataToImage(::mce::Image& out, uchar*& ptr, int w, int h, uint64 imageSize, ::mce::ImageFormat fmt);
#endif

#if defined(LL_PLAT_A)
MCNAPI void stbiDataToImage(
    ::mce::Image&            out,
    uchar*&                  ptr,
    int const                w,
    int const                h,
    uint64 const             imageSize,
    ::mce::ImageFormat const fmt
);

MCNAPI ::nonstd::expected<void, ::std::error_condition>
loadImageFromMemory(::mce::Image& out, ::std::string const& buffer, bool splitAsArray);

MCNAPI ::nonstd::expected<void, ::std::error_condition> loadImageFromMemory(
    ::mce::Image&            out,
    ::mce::ImageFormat const desiredImageFormat,
    ::std::string const&     buffer,
    bool                     splitAsArray
);

MCNAPI ::nonstd::expected<void, ::std::error_condition>
loadImageFromMemory(::mce::Image& out, uchar const* buffer, uint64 length, bool splitAsArray);

MCNAPI ::std::error_condition make_error_condition(::mce::ImageUtils::LoadError error);
#endif
// NOLINTEND

} // namespace mce::ImageUtils
