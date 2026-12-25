#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/renderer/chunks/point_lighting/LightingTier.h"
#include "mc/client/renderer/chunks/point_lighting/TransitionRequestResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
namespace PointLighting { struct PointLightTieredScoresPolicies; }
namespace PointLighting::unimplemented { struct ScoreAccumulationPolicy; }
// clang-format on

namespace PointLighting {

template <typename T0>
struct TieredLightScoresTraits {};

template <>
struct TieredLightScoresTraits<::PointLighting::PointLightTieredScoresPolicies> {
public:
    // TieredLightScoresTraits<PointLighting::PointLightTieredScoresPolicies> inner types declare
    // clang-format off
    struct IsTransitioningPolicy;
    struct TierAtCapacityPolicy;
    struct TransitionRequestPolicy;
    // clang-format on

    // TieredLightScoresTraits<PointLighting::PointLightTieredScoresPolicies> inner types define
    using ScoreAccumulationPolicy = ::PointLighting::unimplemented::ScoreAccumulationPolicy;

    struct IsTransitioningPolicy {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(
            ::PointLighting::PointLightTieredScoresPolicies const& context,
            ::BlockPos const&                                      blockPos,
            ::std::optional<::PointLighting::LightingTier> const   fromTier
        ) const;
#endif
        // NOLINTEND
    };

    struct TierAtCapacityPolicy {};

    struct TransitionRequestPolicy {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::PointLighting::TransitionRequestResult operator()(
            ::PointLighting::PointLightTieredScoresPolicies const& context,
            ::BlockPos const&                                      blockPos,
            ::PointLighting::LightingTier                          fromTier,
            ::PointLighting::LightingTier                          toTier
        ) const;
#endif
        // NOLINTEND
    };
};

} // namespace PointLighting
