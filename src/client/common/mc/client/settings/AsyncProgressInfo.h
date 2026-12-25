#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/AsyncProgressCancelInfo.h"

namespace Settings {

struct AsyncProgressInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                        mTitle;
    ::std::string                                        mDescription;
    ::std::optional<::Settings::AsyncProgressCancelInfo> mCancelInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncProgressInfo();

#if defined(LL_PLAT_C)
    MCNAPI ::Settings::AsyncProgressInfo& operator=(::Settings::AsyncProgressInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AsyncProgressInfo& operator=(AsyncProgressInfo const&);
    AsyncProgressInfo();
    AsyncProgressInfo(AsyncProgressInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
