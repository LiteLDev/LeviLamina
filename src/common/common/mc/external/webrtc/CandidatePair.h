#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/CandidatePairInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
// clang-format on

namespace webrtc {

struct CandidatePair : public ::webrtc::CandidatePairInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnk46a584;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnkcc50f0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CandidatePair() /*override*/;

    virtual ::webrtc::Candidate const& local_candidate() const /*override*/;

    virtual ::webrtc::Candidate const& remote_candidate() const /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CandidatePair& operator=(CandidatePair const&);
    CandidatePair();
    CandidatePair(CandidatePair const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::Candidate const& $local_candidate() const;

    MCNAPI ::webrtc::Candidate const& $remote_candidate() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
