#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AudioOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>                     mUnk699131;
    ::ll::UntypedStorage<1, 2>                     mUnk3aabcb;
    ::ll::UntypedStorage<1, 2>                     mUnkf13d06;
    ::ll::UntypedStorage<1, 2>                     mUnkadc17c;
    ::ll::UntypedStorage<1, 2>                     mUnkaeb808;
    ::ll::UntypedStorage<4, 8>                     mUnk760546;
    ::ll::UntypedStorage<1, 2>                     mUnk32e35f;
    ::ll::UntypedStorage<4, 8>                     mUnka92b87;
    ::ll::UntypedStorage<1, 2>                     mUnkd0dc74;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkbe0c4e;
    ::ll::UntypedStorage<1, 2>                     mUnkcd6901;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AudioOptions();

    MCNAPI ~AudioOptions();

#if defined(LL_PLAT_A)
    MCNAPI void SetAll(::webrtc::AudioOptions const& change);
#endif

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::AudioOptions const& o) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioOptions& operator=(AudioOptions const&);
    AudioOptions(AudioOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
