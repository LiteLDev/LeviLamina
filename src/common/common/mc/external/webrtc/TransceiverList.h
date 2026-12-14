#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpSenderInterface; }
namespace webrtc { class RtpTransceiver; }
#if !defined(LL_PLAT_A)
namespace webrtc { class TransceiverStableState; }
#endif
namespace webrtc { template <typename T0> class RtpTransceiverProxyWithInternal; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class TransceiverList {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk64984f;
    ::ll::UntypedStorage<8, 24> mUnkbe921d;
    ::ll::UntypedStorage<8, 16> mUnkc593b2;
    ::ll::UntypedStorage<8, 16> mUnk8df084;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnk64984f;
        ::ll::UntypedStorage<8, 24> mUnkbe921d;
    };
    ::ll::UntypedStorage<8, 24> mUnkc593b2;
    ::ll::UntypedStorage<8, 24> mUnk8df084;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransceiverList();

#if !defined(LL_PLAT_A)
    MCNAPI void
    Add(::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> transceiver);

    MCNAPI void DiscardStableStates();
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
    FindByMLineIndex(uint64 mline_index) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
    FindByMid(::std::string const& mid) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
    FindBySender(::webrtc::scoped_refptr<::webrtc::RtpSenderInterface> sender) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>>
    List() const;
#endif

    MCNAPI ::std::vector<::webrtc::RtpTransceiver*> ListInternal() const;

#if !defined(LL_PLAT_A)
    MCNAPI void
    Remove(::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> transceiver);

    MCNAPI ::webrtc::TransceiverStableState* StableState(
        ::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> transceiver
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransceiverList& operator=(TransceiverList const&);
    TransceiverList();
    TransceiverList(TransceiverList const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
