#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/BiomeRuntimeId.h"

// auto generated forward declare list
// clang-format off
namespace dragon::framerenderer::modules { struct AtmosphericScatteringParameters; }
namespace dragon::framerenderer::modules { struct ColorGradingParameters; }
namespace dragon::framerenderer::modules::water { struct WaterParameters; }
namespace mce::framebuilder { struct BiomeBlendingParameters; }
namespace mce::framebuilder { struct DirectionalLightParameters; }
namespace mce::framebuilder { struct SkyboxParameters; }
namespace mce::framebuilder { struct WaterSurfaceParameters; }
namespace mce::framebuilder::gamecomponents { struct ServerGraphicsOverrideParameters; }
template <typename T0> class optional_ref;
// clang-format on

namespace mce::framebuilder::bgfxbridge::biomeblendingutils {

// functions
// NOLINTBEGIN
MCNAPI void applyWaterOverrides(
    ::mce::framebuilder::BiomeRuntimeId                       runtimeId,
    ::dragon::framerenderer::modules::water::WaterParameters& waterParameters,
    ::mce::framebuilder::WaterSurfaceParameters&              waterSurfaceParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const>
        serverOverrideParametersRef
);

MCNAPI ::glm::vec4 blendAmbientLightParameters(
    ::glm::vec4 const&                                  ambientColorAndIntensityDefault,
    ::mce::framebuilder::BiomeBlendingParameters const& biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);

MCNAPI ::dragon::framerenderer::modules::AtmosphericScatteringParameters blendAtmosphericScatteringParameters(
    ::dragon::framerenderer::modules::AtmosphericScatteringParameters const& atmosphericScatteringDefaults,
    ::mce::framebuilder::BiomeBlendingParameters const&                      biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);

MCNAPI ::dragon::framerenderer::modules::ColorGradingParameters blendColorGradingParameters(
    ::dragon::framerenderer::modules::ColorGradingParameters const&                             colorGradingDefaults,
    ::mce::framebuilder::BiomeBlendingParameters const&                                         biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);

MCNAPI ::mce::framebuilder::DirectionalLightParameters blendDirectionalLightingParameters(
    ::mce::framebuilder::DirectionalLightParameters const& directionalLightDefaults,
    ::mce::framebuilder::BiomeBlendingParameters const&    biomeBlendingParameters
);

#if defined(LL_PLAT_C)
MCNAPI float blendEmissiveParameters(
    float                                               emissiveDesaturationDefault,
    ::mce::framebuilder::BiomeBlendingParameters const& biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);
#endif

#if defined(LL_PLAT_A)
MCNAPI float blendEmissiveParameters(
    float const                                         emissiveDesaturationDefault,
    ::mce::framebuilder::BiomeBlendingParameters const& biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);
#endif

#if defined(LL_PLAT_C)
MCNAPI float blendSkyLightParameters(
    float                                                                                       skyIntensityDefault,
    ::mce::framebuilder::BiomeBlendingParameters const&                                         biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);
#endif

#if defined(LL_PLAT_A)
MCNAPI float blendSkyLightParameters(
    float const                                                                                 skyIntensityDefault,
    ::mce::framebuilder::BiomeBlendingParameters const&                                         biomeBlendingParameters,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const> serverOverrideParameters
);
#endif

MCNAPI ::mce::framebuilder::SkyboxParameters blendSkyboxParameters(
    ::mce::framebuilder::SkyboxParameters const&        skyboxDefaults,
    ::mce::framebuilder::BiomeBlendingParameters const& biomeBlendingParameters
);

#if defined(LL_PLAT_A)
MCNAPI ::glm::vec4 resolveAmbientLight(
    ::mce::framebuilder::BiomeRuntimeId runtimeId,
    ::glm::vec4 const&                  ambientLight,
    ::optional_ref<::mce::framebuilder::gamecomponents::ServerGraphicsOverrideParameters const>
        serverOverrideParametersRef
);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::biomeblendingutils
