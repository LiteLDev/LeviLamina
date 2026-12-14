#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/debug/log/LogArea.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ParticleTypeHelper {

// functions
// NOLINTBEGIN
MCNAPI void bindParticleTypeEnumType(::cereal::ReflectionCtx& ctx);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string particleNameFromType(::ParticleType type);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string particleNameFromType(::ParticleType const type);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::ParticleType particleTypeFromName(::std::string_view name);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ParticleType particleTypeFromName(::std::string_view const name);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::ParticleType particleTypeFromNameOrContentWarn(::std::string_view name, ::LogArea logArea);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ParticleType particleTypeFromNameOrContentWarn(::std::string_view const name, ::LogArea logArea);
#endif
// NOLINTEND

} // namespace ParticleTypeHelper
