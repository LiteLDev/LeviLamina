#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GameVersion;
class SemVersionConstant;
// clang-format on

namespace SharedConstants {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI int getVersionCode();

MCNAPI ::SemVersionConstant getCurrentGameSemVersion();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::SemVersionConstant const& CurrentGameSemVersion();

MCNAPI ::GameVersion const& MinimumCompatibleGameVersionForLevelData();

#if !defined(LL_PLAT_S)
LL_PLATVAL_SC(MCNAPI, MCAPI) int const& MajorVersion();

LL_PLATVAL_SC(MCNAPI, MCAPI) int const& MinorVersion();

MCNAPI int const& NetworkProtocolVersion();

LL_PLATVAL_SC(MCNAPI, MCAPI) int const& PatchVersion();
#endif

#if defined(LL_PLAT_A)
MCNAPI int const& EduDiscoveryProtocolVersion();

MCNAPI bool const& IsAnyBeta();
#endif
// NOLINTEND

} // namespace SharedConstants
