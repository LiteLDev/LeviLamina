#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/image/ImageFormat.h"
#endif
#include "mc/deps/core/resource/ResourceFileSystem.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/resource/ResourceFileType.h"
#endif

// auto generated forward declare list
// clang-format off
class BackwardsCompatTextureGroup;
class ResourceLoader;
#if !defined(LL_PLAT_S)
class ResourceLocation;
#endif
#if defined(LL_PLAT_A)
class ResourceLocationPair;
namespace Core { template <typename T0> class PathBuffer; }
#endif
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
#endif
// clang-format on

namespace ResourceLoaders {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::std::string encodeBase64(::ResourceLocation const& resourceLocation);

MCNAPI ::gsl::span<::std::string const> getFileTypeExtensions(::ResourceLoaders::ResourceFileType fileType);

MCNAPI ::ResourceLocation getRawResourceLocation(::ResourceLocation const& resourceLocation);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::nonstd::expected<::mce::Image, ::std::error_condition> loadImageWithoutExtension(
    ::ResourceLocation const&           imageResourceLocation,
    ::std::optional<::mce::ImageFormat> desiredImageFormat,
    bool                                splitAsArray
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::nonstd::expected<::mce::Image, ::std::error_condition> loadImageWithoutExtension(
    ::ResourceLocation const&                 imageResourceLocation,
    ::std::optional<::mce::ImageFormat> const desiredImageFormat,
    bool                                      splitAsArray
);

MCNAPI void clearLoaders();

MCNAPI ::std::pair<int, ::std::string_view>
getPackStackIndexOfResource(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensions);

MCNAPI ::Core::PathBuffer<::std::string> getPath(::ResourceLocation const& resourceLocation);

MCNAPI bool load(::ResourceLocation const& resourceLocation, ::std::string& resourceStream);

MCNAPI bool load(
    ::ResourceLocation const&        resourceLocation,
    ::std::string&                   resourceStream,
    ::gsl::span<::std::string const> extensions
);

MCNAPI bool load(
    ::ResourceLocationPair const&    resourceLocation,
    ::std::string&                   resourceStream,
    ::gsl::span<::std::string const> extensions
);

MCNAPI ::mce::Image loadImage(::ResourceLocation const& resourceLocation);

MCNAPI void registerLoader(::ResourceFileSystem fileSystem, ::std::unique_ptr<::ResourceLoader> loader);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& IMGEXT_HDR();

MCNAPI ::std::string const& IMGEXT_JPEG();

MCNAPI ::std::string const& IMGEXT_JPG();

MCNAPI ::std::string const& IMGEXT_KTX();

MCNAPI ::std::string const& IMGEXT_PNG();

MCNAPI ::std::string const& IMGEXT_TARGA();

MCNAPI ::std::string const& IMGEXT_TEXTURESET();

MCNAPI ::BackwardsCompatTextureGroup& backCompatGroup();

MCNAPI ::std::map<::ResourceFileSystem, ::std::unique_ptr<::ResourceLoader>>& loaders();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> const& supportedImageExtensions();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& EMPTY_STRING();
#endif
// NOLINTEND

} // namespace ResourceLoaders
