#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Common { struct BuildInfo; }
#endif
namespace Common { struct StringConstants; }
// clang-format on

namespace Common {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::Common::StringConstants _buildStringConstants();

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::string> getGameDevGitCommitKustoTimeString();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string getGameDevInfoString();

MCNAPI ::std::string const& getGameVersionStringNet();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string getClientPlatform();

MCNAPI ::std::optional<::std::string> getShortBuildDateISOString();

MCNAPI ::std::optional<::std::string> getWorldConverterDevVersionNumberString();

MCNAPI ::std::string const& getBuildFlavor();

MCNAPI ::std::string const& getBuildIdString();

MCAPI ::Common::BuildInfo const& getBuildInfo();

MCNAPI ::std::optional<::std::string> const& getGameDevGitBranchString();

MCNAPI ::std::optional<::std::string> const& getGameDevGitShaString();

MCNAPI ::std::string const& getGameDisplayVersionStringNet();

MCNAPI ::std::string const& getGameSemVerString();

MCNAPI ::std::string const& getGameVersionString();

MCNAPI ::std::optional<::std::string> const& getMergeBaseShaString();
#endif
// NOLINTEND

} // namespace Common
