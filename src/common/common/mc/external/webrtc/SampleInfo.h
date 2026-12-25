#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::metrics {

struct SampleInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd96708;
    ::ll::UntypedStorage<4, 4>                     mUnka87e7a;
    ::ll::UntypedStorage<4, 4>                     mUnk321278;
    ::ll::UntypedStorage<8, 8>                     mUnka21e13;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkabc8b9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SampleInfo(::std::string_view name, int min, int max, uint64 bucket_count);
#endif

    MCNAPI ~SampleInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SampleInfo(::std::string_view name, int min, int max, uint64 bucket_count);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SampleInfo& operator=(SampleInfo const&);
    SampleInfo();
    SampleInfo(SampleInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view name, int min, int max, uint64 bucket_count);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::metrics
