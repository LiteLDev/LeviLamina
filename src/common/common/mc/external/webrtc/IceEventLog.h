#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceCandidatePairConfigType.h"
#include "mc/external/webrtc/IceCandidatePairEventType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceCandidatePairDescription; }
// clang-format on

namespace webrtc {

class IceEventLog {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk4f06ce;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk9f917e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IceEventLog();

    MCNAPI ~IceEventLog();

    MCNAPI void DumpCandidatePairDescriptionToMemoryAsConfigEvents() const;

    MCNAPI void LogCandidatePairConfig(
        ::webrtc::IceCandidatePairConfigType         type,
        uint                                         candidate_pair_id,
        ::webrtc::IceCandidatePairDescription const& candidate_pair_desc
    );

    MCNAPI void
    LogCandidatePairEvent(::webrtc::IceCandidatePairEventType type, uint candidate_pair_id, uint transaction_id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceEventLog& operator=(IceEventLog const&);
    IceEventLog(IceEventLog const&);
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
