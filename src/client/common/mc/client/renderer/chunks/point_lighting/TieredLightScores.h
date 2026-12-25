#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/PointLightTieredScoresPolicies.h"
#include "mc/client/renderer/chunks/point_lighting/ScoreAccumulationPolicy.h"
#include "mc/client/renderer/chunks/point_lighting/TieredLightScoresTraits.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
// clang-format on

namespace PointLighting {

template <typename T0>
class TieredLightScores {};

template <>
class TieredLightScores<::PointLighting::PointLightTieredScoresPolicies>
: public ::PointLighting::unimplemented::ScoreAccumulationPolicy,
  public ::PointLighting::TieredLightScoresTraits<
      ::PointLighting::PointLightTieredScoresPolicies>::TransitionRequestPolicy,
  public ::PointLighting::TieredLightScoresTraits<
      ::PointLighting::PointLightTieredScoresPolicies>::TierAtCapacityPolicy,
  public ::PointLighting::TieredLightScoresTraits<
      ::PointLighting::PointLightTieredScoresPolicies>::IsTransitioningPolicy {
public:
    // TieredLightScores<PointLighting::PointLightTieredScoresPolicies> inner types declare
    // clang-format off
    struct LightScoreElement;
    // clang-format on

    // TieredLightScores<PointLighting::PointLightTieredScoresPolicies> inner types define
#if defined(LL_PLAT_C)
    using IsTransitioningPolicy = ::PointLighting::TieredLightScoresTraits<
        ::PointLighting::PointLightTieredScoresPolicies>::IsTransitioningPolicy;

    using ScoreAccumulationPolicy = ::PointLighting::unimplemented::ScoreAccumulationPolicy;

    using TierAtCapacityPolicy =
        ::PointLighting::TieredLightScoresTraits<::PointLighting::PointLightTieredScoresPolicies>::TierAtCapacityPolicy;
#endif

    using TierBucket = ::brstd::flat_set<
        ::PointLighting::TieredLightScores<::PointLighting::PointLightTieredScoresPolicies>::LightScoreElement,
        ::std::less<
            ::PointLighting::TieredLightScores<::PointLighting::PointLightTieredScoresPolicies>::LightScoreElement>,
        ::Bedrock::small_vector<
            ::PointLighting::TieredLightScores<::PointLighting::PointLightTieredScoresPolicies>::LightScoreElement,
            16>>;

#if defined(LL_PLAT_C)
    using TransitionRequestPolicy = ::PointLighting::TieredLightScoresTraits<
        ::PointLighting::PointLightTieredScoresPolicies>::TransitionRequestPolicy;
#endif

    struct LightScoreElement {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos mBlockPos;
        float      mScore;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI bool operator<(::PointLighting::TieredLightScores<
                              ::PointLighting::PointLightTieredScoresPolicies>::LightScoreElement const& other) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PointLighting::PointLightTieredScoresPolicies mContext;
    ::ll::UntypedStorage<8, 544>                    mBuckets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 _getDemotionCount(int const tier) const;
#endif

    MCNAPI void erase(::BlockPos const& blockPos);

#if defined(LL_PLAT_A)
    MCNAPI ~TieredLightScores();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TieredLightScores(::PointLighting::PointLightTieredScoresPolicies&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TieredLightScores();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PointLighting
