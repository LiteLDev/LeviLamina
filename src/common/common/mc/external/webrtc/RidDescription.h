#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RidDirection.h"

namespace webrtc {

struct RidDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkce5eb0;
    ::ll::UntypedStorage<4, 4>                     mUnk702c8d;
    ::ll::UntypedStorage<8, 24>                    mUnk885990;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc0e95e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RidDescription();

    MCNAPI RidDescription(::std::string const& rid, ::webrtc::RidDirection direction);

    MCNAPI RidDescription(::webrtc::RidDescription const& other);

    MCNAPI ~RidDescription();

    MCNAPI ::webrtc::RidDescription& operator=(::webrtc::RidDescription const& other);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::RidDescription const& other) const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string const& rid, ::webrtc::RidDirection direction);

    MCNAPI void* $constructor(::webrtc::RidDescription const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
