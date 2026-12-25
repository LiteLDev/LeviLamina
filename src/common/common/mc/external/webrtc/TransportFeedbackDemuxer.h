#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StreamFeedbackProvider.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class StreamFeedbackObserver; }
namespace webrtc { struct TransportPacketsFeedback; }
// clang-format on

namespace webrtc {

class TransportFeedbackDemuxer : public ::webrtc::StreamFeedbackProvider {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkd54bed;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkd54bed;
#endif
    ::ll::UntypedStorage<8, 24> mUnk5c3b89;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    RegisterStreamFeedbackObserver(::std::vector<uint> ssrcs, ::webrtc::StreamFeedbackObserver* observer) /*override*/;

    virtual void DeRegisterStreamFeedbackObserver(::webrtc::StreamFeedbackObserver* observer) /*override*/;

    virtual ~TransportFeedbackDemuxer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportFeedbackDemuxer();

    MCNAPI void OnTransportFeedback(::webrtc::TransportPacketsFeedback const& feedback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportFeedbackDemuxer& operator=(TransportFeedbackDemuxer const&);
    TransportFeedbackDemuxer(TransportFeedbackDemuxer const&);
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $RegisterStreamFeedbackObserver(::std::vector<uint> ssrcs, ::webrtc::StreamFeedbackObserver* observer);

    MCNAPI void $DeRegisterStreamFeedbackObserver(::webrtc::StreamFeedbackObserver* observer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
