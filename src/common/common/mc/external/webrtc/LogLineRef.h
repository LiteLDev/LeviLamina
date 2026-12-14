#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class LogLineRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk61ca38;
    ::ll::UntypedStorage<8, 16>                    mUnk117b50;
    ::ll::UntypedStorage<4, 4>                     mUnkf3e2e4;
    ::ll::UntypedStorage<4, 8>                     LL_PLATVAL_CA(mUnk7c034b, mUnkde190e);
    ::ll::UntypedStorage<8, 8>                     mUnkcfc841;
    ::ll::UntypedStorage<8, 16>                    mUnka6b186;
    ::ll::UntypedStorage<4, 4>                     mUnk782f65;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~LogLineRef();
#endif

    MCNAPI ::std::string DefaultLogLine() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LogLineRef& operator=(LogLineRef const&);
    LogLineRef();
    LogLineRef(LogLineRef const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
