#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_stream_ctx_t_ {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk42b3c7;
    ::ll::UntypedStorage<8, 8>  mUnkcd85aa;
    ::ll::UntypedStorage<4, 4>  mUnk4134a9;
    ::ll::UntypedStorage<8, 24> mUnk64746e;
    ::ll::UntypedStorage<4, 4>  mUnk802f47;
    ::ll::UntypedStorage<8, 24> mUnk21f63a;
    ::ll::UntypedStorage<4, 4>  mUnkcb1323;
    ::ll::UntypedStorage<4, 4>  mUnk8d08eb;
    ::ll::UntypedStorage<4, 4>  mUnkd1fefe;
    ::ll::UntypedStorage<8, 8>  mUnk6ccba6;
    ::ll::UntypedStorage<4, 4>  mUnkb41cc8;
    ::ll::UntypedStorage<4, 4>  mUnk749d8b;
    ::ll::UntypedStorage<8, 8>  mUnk965e4b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_stream_ctx_t_& operator=(srtp_stream_ctx_t_ const&);
    srtp_stream_ctx_t_();
#endif
    // NOLINTEND
};
