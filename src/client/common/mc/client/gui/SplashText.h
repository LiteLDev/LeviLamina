#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IClientRequirementVerifier;
class LoadedResourceData;
// clang-format on

namespace SplashText {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::string> loadSplashText(
    ::gsl::span<::LoadedResourceData const> contents,
    ::IClientRequirementVerifier const&     requirementsVerifier,
    bool                                    isTrial
);
#endif

MCNAPI ::std::pair<::std::string, ::std::optional<::std::string>>
splitSentence(::std::string_view sentence, uint64 cutoffLength);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::string> loadSplashText(
    ::gsl::span<::LoadedResourceData const> contents,
    ::IClientRequirementVerifier const&     requirementsVerifier,
    bool                                    isTrial
);
#endif
// NOLINTEND

} // namespace SplashText
