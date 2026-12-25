#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Matrix;
class ScreenContext;
#if defined(LL_PLAT_A)
namespace CubeMap { struct CloudParameters; }
#endif
namespace CubeMap { struct InGame; }
namespace CubeMap { struct InMainMenu; }
namespace mce { class MaterialPtr; }
namespace mce { class TexturePtr; }
namespace mce { struct ServerTexture; }
// clang-format on

namespace CubeMap {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::Matrix createCubeMapRotation(float value, bool isVanillaCubemap);

MCNAPI void renderCubeMap(
    ::ScreenContext&                                                screenContext,
    ::gsl::span<::mce::TexturePtr const, 6>                         textures,
    ::mce::ServerTexture const&                                     cubemapTexture,
    ::Matrix const&                                                 cubemapWorldMatrix,
    ::mce::MaterialPtr const&                                       material,
    float                                                           renderDistance,
    ::std::variant<::CubeMap::InGame, ::CubeMap::InMainMenu> const& renderScenario
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void renderCubeMap(
    ::ScreenContext&                                                screenContext,
    ::gsl::span<::mce::TexturePtr const, 6> const                   textures,
    ::mce::ServerTexture const&                                     cubemapTexture,
    ::Matrix const&                                                 cubemapWorldMatrix,
    ::mce::MaterialPtr const&                                       material,
    float                                                           renderDistance,
    ::std::variant<::CubeMap::InGame, ::CubeMap::InMainMenu> const& renderScenario
);

MCNAPI void renderCubeMap(
    ::ScreenContext&                        screenContext,
    ::gsl::span<::mce::TexturePtr const, 6> textures,
    ::mce::ServerTexture const&             cubemapTexture,
    ::Matrix const&                         cubemapWorldMatrix,
    ::mce::MaterialPtr const&               material,
    float                                   renderDistance,
    bool                                    inGame,
    ::CubeMap::CloudParameters const&       cloudParameters
);
#endif
// NOLINTEND

} // namespace CubeMap
