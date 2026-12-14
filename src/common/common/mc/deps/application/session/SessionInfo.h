#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class SessionInfo {
public:
    // SessionInfo inner types define
    using Tags = ::std::map<::std::string, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka1a4c8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk23d7ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbdde79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk95b9ce;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb96a32;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkccab90;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk5e8fe1;
    ::ll::UntypedStorage<8, 8>                     mUnk519224;
    ::ll::UntypedStorage<8, 8>                     mUnk6a042c;
    ::ll::UntypedStorage<4, 8>                     mUnkf73a27;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke74f6a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SessionInfo();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getBranchId() const;

    MCNAPI ::std::string const& getBuildId() const;

    MCNAPI ::std::string const& getCommitId() const;

    MCNAPI int64 getCrashTimestamp() const;

    MCNAPI ::std::string const& getDeviceId() const;

    MCNAPI ::std::optional<uint> const& getErrorCode() const;

    MCNAPI ::std::string const& getErrorMessage() const;

    MCNAPI ::std::string const& getFlavor() const;

    MCNAPI ::std::string const& getSessionId() const;

    MCNAPI ::std::map<::std::string, ::std::string>& getTags();

    MCNAPI ~SessionInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SessionInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SessionInfo& operator=(SessionInfo const&);
#endif

#if defined(LL_PLAT_A)
    SessionInfo& operator=(SessionInfo const&);
    SessionInfo(SessionInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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

} // namespace Bedrock
