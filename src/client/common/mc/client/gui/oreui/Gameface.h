#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Gameface { class ISyncStreamReader; }
namespace Gameface::RenderUtils { struct TextureData; }
#endif
namespace GeometryAtlas { class IAtlasTile; }
namespace cg { class ImageBuffer; }
#if defined(LL_PLAT_A)
namespace cg { struct ImageDescription; }
#endif
namespace mce { class TexturePtr; }
// clang-format on

namespace Gameface {

// functions
// NOLINTBEGIN
MCNAPI uint64 _holdResource(
    ::std::mutex& mutex,
    uint64&       idgen,
    ::std::map<
        uint64,
        ::std::variant<::cg::ImageBuffer, ::mce::TexturePtr, ::std::shared_ptr<::GeometryAtlas::IAtlasTile>>>&
        mTextureResources,
    ::std::variant<::cg::ImageBuffer, ::mce::TexturePtr, ::std::shared_ptr<::GeometryAtlas::IAtlasTile>> resource
);

#if defined(LL_PLAT_A)
MCNAPI ::cg::ImageBuffer _createImageBuffer(
    ::Gameface::RenderUtils::TextureData const& textureData,
    ::cg::ImageDescription const&               textureDescription
);

MCNAPI ::Gameface::ISyncStreamReader* createCachedStreamReader(::std::string&& buffer);
#endif
// NOLINTEND

} // namespace Gameface
