#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct CappedSurfaceSettings; }
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct FrozenOceanSurfaceSettings; }
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct MesaSurfaceSettings; }
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct OverworldSurfaceSettings; }
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct SwampSurfaceSettings; }
namespace SharedTypes::v1_21_100::SurfaceBuilder { struct TheEndSurfaceSettings; }
namespace SharedTypes::v1_26_30::SurfaceBuilder { struct NoiseGradientSurfaceSettings; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30::SurfaceBuilder {

// functions
// NOLINTBEGIN
MCNAPI void bindTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI bool operator==(
    ::std::variant<
        ::SharedTypes::v1_21_100::SurfaceBuilder::OverworldSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::FrozenOceanSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::SwampSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::TheEndSurfaceSettings,
        ::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings> const& lhs,
    ::std::variant<
        ::SharedTypes::v1_21_100::SurfaceBuilder::OverworldSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::FrozenOceanSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::SwampSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings,
        ::SharedTypes::v1_21_100::SurfaceBuilder::TheEndSurfaceSettings,
        ::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings> const& rhs
);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_30::SurfaceBuilder
