#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RateStatistics {
public:
    // RateStatistics inner types declare
    // clang-format off
    struct Bucket;
    // clang-format on

    // RateStatistics inner types define
    struct Bucket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk81b4ca;
        ::ll::UntypedStorage<4, 4> mUnkbb6d37;
        ::ll::UntypedStorage<8, 8> mUnkd31e36;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit Bucket(int64 timestamp);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Bucket(int64 timestamp);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Bucket& operator=(Bucket const&);
        Bucket();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(int64 timestamp);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkef1a75;
    ::ll::UntypedStorage<8, 8>                     mUnkcb55b6;
    ::ll::UntypedStorage<8, 8>                     mUnk592d19;
    ::ll::UntypedStorage<1, 1>                     mUnk127b06;
    ::ll::UntypedStorage<4, 4>                     mUnk925db1;
    ::ll::UntypedStorage<4, 4>                     mUnk16286a;
    ::ll::UntypedStorage<8, 8>                     mUnk4cc246;
    ::ll::UntypedStorage<8, 8>                     mUnk426aa8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RateStatistics(::webrtc::RateStatistics const& other);

#if defined(LL_PLAT_A)
    MCNAPI RateStatistics(::webrtc::RateStatistics&& other);
#endif

    MCNAPI RateStatistics(int64 window_size_ms, float scale);

    MCNAPI ~RateStatistics();

    MCNAPI void EraseOld(int64 now_ms);

    MCNAPI ::std::optional<int64> Rate(int64 now_ms) const;

#if defined(LL_PLAT_A)
    MCNAPI void Reset();

    MCNAPI bool SetWindowSize(int64 window_size_ms, int64 now_ms);
#endif

    MCNAPI void Update(int64 count, int64 now_ms);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RateStatistics(::webrtc::RateStatistics&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RateStatistics& operator=(RateStatistics const&);
    RateStatistics();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RateStatistics const& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RateStatistics&& other);
#endif

    MCNAPI void* $constructor(int64 window_size_ms, float scale);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
