#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_event_data_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8ab8e3;
    ::ll::UntypedStorage<4, 4> mUnk1756b6;
    ::ll::UntypedStorage<4, 4> mUnk292c8d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_event_data_t& operator=(srtp_event_data_t const&);
    srtp_event_data_t();
#endif
    // NOLINTEND
};
