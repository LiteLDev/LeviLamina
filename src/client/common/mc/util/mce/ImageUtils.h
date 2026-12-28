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

MCNAPI ::nonstd::expected<void, ::std::error_condition> loadImageFromMemory(
    ::mce::Image&      out,
    ::mce::ImageFormat desiredImageFormat,
    uchar const*       buffer,
    uint64             length,
    bool               splitAsArray
);

MCNAPI void stbiBlobDeleter(uchar* ptr);

MCNAPI void stbiDataToImage(::mce::Image& out, uchar*& ptr, int w, int h, uint64 imageSize, ::mce::ImageFormat fmt);

#if defined(LL_PLAT_A)
MCNAPI ::nonstd::expected<void, ::std::error_condition>
loadImageFromMemory(::mce::Image& out, ::std::string const& buffer, bool splitAsArray);

MCNAPI ::nonstd::expected<void, ::std::error_condition> loadImageFromMemory(
    ::mce::Image&        out,
    ::mce::ImageFormat   desiredImageFormat,
    ::std::string const& buffer,
    bool                 splitAsArray
);

MCNAPI ::nonstd::expected<void, ::std::error_condition>
loadImageFromMemory(::mce::Image& out, uchar const* buffer, uint64 length, bool splitAsArray);

MCNAPI ::std::error_condition make_error_condition(::mce::ImageUtils::LoadError error);
#endif
// NOLINTEND

} // namespace mce::ImageUtils
