#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

class OnlineAudioTimingHistogram {
public:
    // OnlineAudioTimingHistogram inner types define
    using BucketBoundsMs = ::std::array<uint, 9>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 36> mUnk6d311d;
    ::ll::UntypedStorage<4, 40> mUnka78e2e;
    ::ll::UntypedStorage<8, 8>  mUnka7b482;
    ::ll::UntypedStorage<4, 4>  mUnk8b2a02;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit OnlineAudioTimingHistogram(::std::array<uint, 9> const& upperBoundsMs);

    MCNAPI float getAverageMs() const;
#endif

    MCNAPI ::std::string getBucketCountsAsJson(::std::string_view keyPrefix) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit OnlineAudioTimingHistogram(::std::array<uint, 9> const& upperBoundsMs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineAudioTimingHistogram& operator=(OnlineAudioTimingHistogram const&);
    OnlineAudioTimingHistogram();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::array<uint, 9> const& REQUEST_TIMING_BUCKET_BOUNDS_MS();

    MCNAPI static ::std::array<uint, 9> const& UPDATE_INTERVAL_BUCKET_BOUNDS_MS();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::array<uint, 9> const& upperBoundsMs);
#endif
    // NOLINTEND
};

} // namespace Audio
