#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceCandidatePairEventType.h"
#include "mc/external/webrtc/RtcEvent.h"

namespace webrtc {

class RtcEventIceCandidatePair : public ::webrtc::RtcEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk35a0ef;
    ::ll::UntypedStorage<4, 4> mUnk8f0b30;
    ::ll::UntypedStorage<4, 4> mUnkbcc39a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtcEventIceCandidatePair() /*override*/;

    virtual ::webrtc::RtcEvent::Type GetType() const /*override*/;

    virtual bool IsConfigEvent() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    RtcEventIceCandidatePair(::webrtc::IceCandidatePairEventType type, uint candidate_pair_id, uint transaction_id);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::RtcEventIceCandidatePair> Copy() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcEventIceCandidatePair(::webrtc::RtcEventIceCandidatePair const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcEventIceCandidatePair& operator=(RtcEventIceCandidatePair const&);
    RtcEventIceCandidatePair();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::IceCandidatePairEventType type, uint candidate_pair_id, uint transaction_id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::RtcEvent::Type $GetType() const;

    MCNAPI bool $IsConfigEvent() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
