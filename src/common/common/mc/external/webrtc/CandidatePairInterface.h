#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
// clang-format on

namespace webrtc {

class CandidatePairInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~CandidatePairInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~CandidatePairInterface() = default;
#endif

    virtual ::webrtc::Candidate const& local_candidate() const = 0;

    virtual ::webrtc::Candidate const& remote_candidate() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
