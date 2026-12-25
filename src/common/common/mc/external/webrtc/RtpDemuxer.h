#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpDemuxerCriteria; }
namespace webrtc { class RtpPacketReceived; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc { struct identity; }
namespace webrtc::flat_containers_internal { template <typename T0, typename T1, typename T2, typename T3> class flat_tree; }
// clang-format on

namespace webrtc {

class RtpDemuxer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7f8fad;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk21dced;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk81cfc5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdc88e3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcb76e8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7f0388;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka87d1e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb299cb;
    ::ll::UntypedStorage<1, 1>                     mUnk728521;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtpDemuxer(bool use_mid);

    MCNAPI ~RtpDemuxer();

#if defined(LL_PLAT_A)
    MCNAPI void AddSink(::std::string_view rsid, ::webrtc::RtpPacketSinkInterface* sink);
#endif

    MCNAPI bool AddSink(::webrtc::RtpDemuxerCriteria const& criteria, ::webrtc::RtpPacketSinkInterface* sink);

#if defined(LL_PLAT_A)
    MCNAPI bool AddSink(uint ssrc, ::webrtc::RtpPacketSinkInterface* sink);
#endif

    MCNAPI void AddSsrcSinkBinding(uint ssrc, ::webrtc::RtpPacketSinkInterface* sink);

    MCNAPI bool CriteriaWouldConflict(::webrtc::RtpDemuxerCriteria const& criteria) const;

    MCNAPI ::webrtc::flat_containers_internal::
        flat_tree<uint, ::webrtc::identity, ::std::less<void>, ::std::vector<uint>>
        GetSsrcsForSink(::webrtc::RtpPacketSinkInterface const* sink) const;

    MCNAPI bool OnRtpPacket(::webrtc::RtpPacketReceived const& packet);

    MCNAPI void RefreshKnownMids();

    MCNAPI bool RemoveSink(::webrtc::RtpPacketSinkInterface const* sink);

    MCNAPI ::webrtc::RtpPacketSinkInterface* ResolveSink(::webrtc::RtpPacketReceived const& packet);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacketSinkInterface* ResolveSinkByMid(::std::string_view mid, uint ssrc);
#endif

    MCNAPI ::webrtc::RtpPacketSinkInterface*
    ResolveSinkByMidRsid(::std::string_view mid, ::std::string_view rsid, uint ssrc);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacketSinkInterface* ResolveSinkByPayloadType(uchar payload_type, uint ssrc);

    MCNAPI ::webrtc::RtpPacketSinkInterface* ResolveSinkByRsid(::std::string_view rsid, uint ssrc);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpDemuxer(::webrtc::RtpDemuxer const&) = default;

    void operator=(::webrtc::RtpDemuxer const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpDemuxer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string DescribePacket(::webrtc::RtpPacketReceived const& packet);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool use_mid);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
