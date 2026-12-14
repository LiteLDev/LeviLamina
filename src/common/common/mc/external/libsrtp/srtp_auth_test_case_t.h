#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_auth_test_case_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk98c429;
    ::ll::UntypedStorage<8, 8> mUnk46d650;
    ::ll::UntypedStorage<4, 4> mUnk698da5;
    ::ll::UntypedStorage<8, 8> mUnkc90b77;
    ::ll::UntypedStorage<4, 4> mUnk12e73d;
    ::ll::UntypedStorage<8, 8> mUnke0f07b;
    ::ll::UntypedStorage<8, 8> mUnk1f88cb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_auth_test_case_t& operator=(srtp_auth_test_case_t const&);
    srtp_auth_test_case_t();
#endif
    // NOLINTEND
};
