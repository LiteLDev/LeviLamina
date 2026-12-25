#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ContentSource.h"

namespace webrtc {

class RtcpMuxFilter : public ::ll::IndirectReturn<RtcpMuxFilter> {
public:
    // RtcpMuxFilter inner types define
    enum class State : LL_PLATVAL_CA(int, uint){
        ST_INIT             = 0,
        ST_RECEIVEDOFFER    = 1,
        ST_SENTOFFER        = 2,
        ST_SENTPRANSWER     = 3,
        ST_RECEIVEDPRANSWER = 4,
        ST_ACTIVE           = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk306956;
    ::ll::UntypedStorage<1, 1> mUnkfcb3f2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtcpMuxFilter();

#if defined(LL_PLAT_A)
    MCNAPI bool ExpectAnswer(::webrtc::ContentSource source);

    MCNAPI bool ExpectOffer(bool offer_enable, ::webrtc::ContentSource source);
#endif

    MCNAPI bool IsActive() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsFullyActive() const;

    MCNAPI bool IsProvisionallyActive() const;

    MCNAPI void SetActive();
#endif

    MCNAPI bool SetAnswer(bool answer_enable, ::webrtc::ContentSource src);

    MCNAPI bool SetOffer(bool offer_enable, ::webrtc::ContentSource src);

    MCNAPI bool SetProvisionalAnswer(bool answer_enable, ::webrtc::ContentSource src);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcpMuxFilter& operator=(RtcpMuxFilter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc
