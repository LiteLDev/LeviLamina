#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class MobEffectInstance;
#endif
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
namespace PackedVisibleMobEffects { struct VisibleMobEffect; }
// clang-format on

namespace PackedVisibleMobEffects {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Bedrock::small_vector<::PackedVisibleMobEffects::VisibleMobEffect, 8>
unpackVisibleEffects(int64 packedVisibleMobEffects);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::small_vector<::PackedVisibleMobEffects::VisibleMobEffect, 8>
unpackVisibleEffects(int64 const packedVisibleMobEffects);

MCNAPI int64 packVisibleEffects(::std::vector<::MobEffectInstance> const& mobEffects);
#endif
// NOLINTEND

} // namespace PackedVisibleMobEffects
