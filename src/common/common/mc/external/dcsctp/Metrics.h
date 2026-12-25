#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

struct Metrics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkabd8b9;
    ::ll::UntypedStorage<8, 8> mUnk31d9c0;
    ::ll::UntypedStorage<8, 8> mUnke771a4;
    ::ll::UntypedStorage<8, 8> mUnkc235ba;
    ::ll::UntypedStorage<8, 8> mUnkf6bbc3;
    ::ll::UntypedStorage<4, 4> mUnka9066d;
    ::ll::UntypedStorage<8, 8> mUnk8cb349;
    ::ll::UntypedStorage<8, 8> mUnk233be7;
    ::ll::UntypedStorage<8, 8> mUnkf0567d;
    ::ll::UntypedStorage<4, 4> mUnkdfc618;
    ::ll::UntypedStorage<4, 4> mUnk192b58;
    ::ll::UntypedStorage<1, 1> mUnkafacc4;
    ::ll::UntypedStorage<1, 1> mUnk4d9763;
    ::ll::UntypedStorage<2, 2> mUnk4e919a;
    ::ll::UntypedStorage<2, 2> mUnk42f23f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Metrics& operator=(Metrics const&);
    Metrics();
#endif
    // NOLINTEND
};

} // namespace dcsctp
