#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Candidate.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PortInterface; }
// clang-format on

namespace webrtc {

class RemoteCandidate : public ::webrtc::Candidate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk73f5e4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~RemoteCandidate();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemoteCandidate(::webrtc::Candidate const&, ::webrtc::PortInterface*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoteCandidate& operator=(RemoteCandidate const&);
    RemoteCandidate();
    RemoteCandidate(RemoteCandidate const&);
#endif

#if defined(LL_PLAT_A)
    RemoteCandidate& operator=(RemoteCandidate const&);
    RemoteCandidate();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
