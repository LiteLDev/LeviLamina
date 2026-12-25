#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class HitResult;
class Vec3;
namespace SharedTypes { struct FloatRange; }
// clang-format on

namespace HitDetection::MeleeTargeting {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCAPI ::std::vector<::HitResult> getHitResults(
    ::BlockSource&                   region,
    ::Actor&                         source,
    ::Vec3 const&                    direction,
    ::SharedTypes::FloatRange const& distance,
    float                            collisionMargin
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::HitResult> getHitResults(
    ::BlockSource&                   region,
    ::Actor&                         source,
    ::Vec3 const&                    direction,
    ::SharedTypes::FloatRange const& distance,
    float const                      collisionMargin
);
#endif
// NOLINTEND

} // namespace HitDetection::MeleeTargeting
