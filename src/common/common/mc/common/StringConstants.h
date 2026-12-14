#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/BuildInfo.h"

namespace Common {

struct StringConstants {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mGameVersionStringNet;
    ::std::string                  mBuildIdString;
    ::std::string                  mGameVersionString;
    ::std::string                  mGameSemVerString;
    ::std::string                  mServerVersionString;
    ::std::string                  mGameDisplayVersionString;
    ::std::string                  mGameDisplayVersionStringNet;
    ::std::string                  mBuildFlavor;
    ::std::optional<::std::string> mGameDevGitShaString;
    ::std::optional<::std::string> mGameDevGitBranchString;
    ::std::optional<::std::string> mMergeBaseShaString;
    ::Common::BuildInfo            mBuildInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StringConstants();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Common
