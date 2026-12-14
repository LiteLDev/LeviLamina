#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/image/ImageFormat.h"
#include "mc/deps/core/math/AlphaUsage.h"
#include "mc/external/render_dragon/texture_streaming/texture_cache/TextureCache.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ResourceLocation;
namespace cg { class ImageResource; }
namespace dragon::texturestreaming { struct DragonTextureCacheContext; }
#endif
// clang-format on

namespace mce {

class ImageResourceLoader {
public:
    // ImageResourceLoader inner types define
    enum class LoadError : int {
        TextureConversionError = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(LL_PLATVAL_SC(16, 8), 8), LL_PLATVAL_CA(LL_PLATVAL_SC(16, 16), 8)> mUnk37e4f8;
    ::ll::UntypedStorage<LL_PLATVAL_AS(8, 16), 16>                                                        mUnk65325f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::nonstd::expected<::std::shared_ptr<::cg::ImageResource>, ::std::error_condition>
    loadImageResourceFromMemory(
        ::ResourceLocation const& resourceLocation,
        ::std::string const&      fileContents,
        bool                      tryStreamed,
        ::mce::AlphaUsage         alphaUsage
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::nonstd::expected<::std::shared_ptr<::cg::ImageResource>, ::std::error_condition> loadImageWithoutExtension(
        ::ResourceLocation const&           resourceLocation,
        bool                                tryStreamed,
        ::mce::AlphaUsage                   alphaUsage,
        ::std::optional<::mce::ImageFormat> desiredImageFormat,
        bool                                splitAsArray
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::nonstd::expected<::std::shared_ptr<::cg::ImageResource>, ::std::error_condition> loadImageWithoutExtension(
        ::ResourceLocation const&                 resourceLocation,
        bool                                      tryStreamed,
        ::mce::AlphaUsage                         alphaUsage,
        ::std::optional<::mce::ImageFormat> const desiredImageFormat,
        bool                                      splitAsArray
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setTextureCache(
        ::std::shared_ptr<
            ::dragon::texturestreaming::TextureCache<::dragon::texturestreaming::DragonTextureCacheContext>>
            textureCache
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageResourceLoader() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ImageResourceLoader& operator=(ImageResourceLoader const&);
#endif
    // NOLINTEND
};

} // namespace mce
