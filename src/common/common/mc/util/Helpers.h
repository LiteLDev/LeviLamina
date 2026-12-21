#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class SemVersion;
namespace Puv { template <typename T0> class LoadResult; }
namespace SharedTypes::v1_21_90 { struct KineticEffectConditions; }
struct ComponentItemDataAll_Latest;
// clang-format on

namespace Helpers {

// functions
// NOLINTBEGIN
MCNAPI ::HashedString const& getUseDurationComponentForVersion(::SemVersion const& version);

#if !defined(LL_PLAT_A)
MCNAPI void validateKineticEffectConditions(
    ::Puv::LoadResult<::ComponentItemDataAll_Latest>&       loadResult,
    ::SharedTypes::v1_21_90::KineticEffectConditions const& kineticEffectConditions,
    ::std::string_view                                      fieldName
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void validateKineticEffectConditions(
    ::Puv::LoadResult<::ComponentItemDataAll_Latest>&       loadResult,
    ::SharedTypes::v1_21_90::KineticEffectConditions const& kineticEffectConditions,
    ::std::string_view const                                fieldName
);
#endif
// NOLINTEND

} // namespace Helpers
