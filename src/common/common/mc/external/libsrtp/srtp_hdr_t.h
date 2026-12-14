#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_hdr_t {
public:
    // member variables
    // NOLINTBEGIN
    uchar                      mUnk92d12c : 4;
    uchar                      mUnk32eb80 : 1;
    uchar                      mUnk7b974f : 1;
    uchar                      mUnka2cb22 : 2;
    uchar                      mUnk2c2d46 : 7;
    uchar                      mUnk1519b6 : 1;
    ::ll::UntypedStorage<2, 2> mUnk7c1615;
    ::ll::UntypedStorage<4, 4> mUnk3d207e;
    ::ll::UntypedStorage<4, 4> mUnkd74e0c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_hdr_t& operator=(srtp_hdr_t const&);
    srtp_hdr_t();
#endif
    // NOLINTEND
};
