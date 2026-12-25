#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AudioProcessingStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>  mUnk57e56b;
    ::ll::UntypedStorage<8, 16> mUnk198555;
    ::ll::UntypedStorage<8, 16> mUnk2a2a79;
    ::ll::UntypedStorage<8, 16> mUnk13021f;
    ::ll::UntypedStorage<4, 8>  mUnkf4a999;
    ::ll::UntypedStorage<4, 8>  mUnka59a42;
    ::ll::UntypedStorage<8, 16> mUnk832b46;
    ::ll::UntypedStorage<8, 16> mUnk9fb3e8;
    ::ll::UntypedStorage<4, 8>  mUnkeec39c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AudioProcessingStats();
#endif

    MCNAPI AudioProcessingStats(::webrtc::AudioProcessingStats const& other);

    MCNAPI ~AudioProcessingStats();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioProcessingStats() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioProcessingStats& operator=(AudioProcessingStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::AudioProcessingStats const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
