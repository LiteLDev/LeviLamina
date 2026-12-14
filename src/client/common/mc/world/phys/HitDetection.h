#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class HitResult;
class Vec3;
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

namespace HitDetection {

// functions
// NOLINTBEGIN
MCNAPI bool shouldUseEntityHit(
    ::HitResult const& currentHitResult,
    ::HitResult const& entityHitResult,
    ::Actor&           entity,
    ::Vec3 const&      from,
    ::Vec3 const&      to
);

#if defined(LL_PLAT_A)
MCNAPI ::HitResult getClosestHitResult(
    ::BlockSource&                                                  region,
    ::Vec3 const&                                                   from,
    ::Vec3 const&                                                   to,
    ::brstd::function_ref<bool(::Actor&, ::Actor*, ::Actor*)> const isValidHit,
    ::brstd::function_ref<float(::Actor const&)> const              getCollisionMargin
);

MCNAPI ::std::vector<::HitResult> getHitResults(
    ::BlockSource&                                                  region,
    ::Actor&                                                        source,
    ::Actor*                                                        owner,
    ::Vec3 const&                                                   from,
    ::Vec3 const&                                                   to,
    ::brstd::function_ref<bool(::Actor&, ::Actor*, ::Actor*)> const isValidHit,
    ::brstd::function_ref<float(::Actor const&)> const              getCollisionMargin
);

MCNAPI ::std::vector<::HitResult> getHitResults(
    ::BlockSource&                                                  region,
    ::Vec3 const&                                                   from,
    ::Vec3 const&                                                   to,
    ::brstd::function_ref<bool(::Actor&, ::Actor*, ::Actor*)> const isValidHit,
    ::brstd::function_ref<float(::Actor const&)> const              getCollisionMargin
);
#endif
// NOLINTEND

} // namespace HitDetection
