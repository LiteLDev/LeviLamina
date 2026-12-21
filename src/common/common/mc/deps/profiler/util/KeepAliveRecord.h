#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::RefCount::details {

struct KeepAliveRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2802fb;
    ::ll::UntypedStorage<8, 16>                    mUnk69102c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~KeepAliveRecord();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    KeepAliveRecord& operator=(KeepAliveRecord const&);
    KeepAliveRecord();
#endif

#if !defined(LL_PLAT_S)
    KeepAliveRecord& operator=(KeepAliveRecord const&);
    KeepAliveRecord();
    KeepAliveRecord(KeepAliveRecord const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::RefCount::details
