#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class StunStats; }
// clang-format on

namespace webrtc {

class CandidateStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnk5a338d;
    ::ll::UntypedStorage<8, 32>                      mUnk302fbb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CandidateStats();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CandidateStats() = default;

    CandidateStats(::webrtc::Candidate, ::std::optional<::webrtc::StunStats>);

    CandidateStats(::webrtc::CandidateStats const&) = default;

    CandidateStats(::webrtc::CandidateStats&&) = default;

#if defined(LL_PLAT_A)
    ~CandidateStats() = default;
#endif

    ::webrtc::CandidateStats& operator=(::webrtc::CandidateStats const&) = default;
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
