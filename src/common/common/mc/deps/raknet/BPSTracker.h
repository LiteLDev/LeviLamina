#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct BPSTracker {
public:
    // BPSTracker inner types declare
    // clang-format off
    struct TimeAndValue2;
    // clang-format on

    // BPSTracker inner types define
    struct TimeAndValue2 {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk3607c9;
        ::ll::UntypedStorage<8, 8> mUnk83e56b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TimeAndValue2() = default;

        TimeAndValue2(uint64, uint64);

        ~TimeAndValue2() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TimeAndValue2& operator=(TimeAndValue2 const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk85e95b;
    ::ll::UntypedStorage<8, 8>  mUnkfb361b;
    ::ll::UntypedStorage<8, 24> mUnk570a2e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Push1(uint64 time, uint64 value1);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BPSTracker() = default;

    ~BPSTracker() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BPSTracker& operator=(BPSTracker const&);
#endif
    // NOLINTEND
};

} // namespace RakNet
