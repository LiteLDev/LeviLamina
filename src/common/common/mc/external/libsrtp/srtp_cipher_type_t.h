#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_cipher_type_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka847a6;
    ::ll::UntypedStorage<8, 8> mUnke5b2ff;
    ::ll::UntypedStorage<8, 8> mUnk1887b0;
    ::ll::UntypedStorage<8, 8> mUnkf1fb9d;
    ::ll::UntypedStorage<8, 8> mUnka94347;
    ::ll::UntypedStorage<8, 8> mUnk45e12d;
    ::ll::UntypedStorage<8, 8> mUnk26d4e7;
    ::ll::UntypedStorage<8, 8> mUnk8e7e8c;
    ::ll::UntypedStorage<8, 8> mUnkbf5080;
    ::ll::UntypedStorage<8, 8> mUnk5426a2;
    ::ll::UntypedStorage<4, 4> mUnkecf586;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_cipher_type_t& operator=(srtp_cipher_type_t const&);
    srtp_cipher_type_t();
#endif
    // NOLINTEND
};
