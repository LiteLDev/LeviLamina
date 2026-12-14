#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceCandidateType.h"

namespace webrtc {

class IceCandidatePairDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf5f7d1;
    ::ll::UntypedStorage<4, 4> mUnkc36cf5;
    ::ll::UntypedStorage<4, 4> mUnk37f549;
    ::ll::UntypedStorage<4, 4> mUnkb95bee;
    ::ll::UntypedStorage<4, 4> mUnk65a5bb;
    ::ll::UntypedStorage<4, 4> mUnk120277;
    ::ll::UntypedStorage<4, 4> mUnk713f62;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IceCandidatePairDescription(::webrtc::IceCandidatePairDescription const& other);

    MCNAPI IceCandidatePairDescription(
        ::webrtc::IceCandidateType local_candidate_type,
        ::webrtc::IceCandidateType remote_candidate_type
    );

    MCNAPI ~IceCandidatePairDescription();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceCandidatePairDescription& operator=(IceCandidatePairDescription const&);
    IceCandidatePairDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::IceCandidatePairDescription const& other);

    MCNAPI void*
    $constructor(::webrtc::IceCandidateType local_candidate_type, ::webrtc::IceCandidateType remote_candidate_type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
