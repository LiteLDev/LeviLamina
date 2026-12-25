#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Common {

struct BuildInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mGameVersion;
    ::std::string mBuildId;
    ::std::string mCommitId;
    ::std::string mBranchId;
    ::std::string mFlavor;
    ::std::string mMergeBaseSha;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) BuildInfo(::Common::BuildInfo const&);

    MCAPI ~BuildInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BuildInfo& operator=(BuildInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void* $constructor(::Common::BuildInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace Common
