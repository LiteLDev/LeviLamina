#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"
#include "mc/external/webrtc/Rtpfb.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
// clang-format on

namespace webrtc::rtcp {

class CongestionControlFeedback : public ::webrtc::rtcp::Rtpfb {
public:
    // CongestionControlFeedback inner types declare
    // clang-format off
    struct PacketInfo;
    // clang-format on

    // CongestionControlFeedback inner types define
    struct PacketInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkb192db;
        ::ll::UntypedStorage<2, 2> mUnk260dd5;
        ::ll::UntypedStorage<8, 8> mUnk2dadd0;
        ::ll::UntypedStorage<4, 4> mUnkb08f92;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PacketInfo& operator=(PacketInfo const&);
        PacketInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk590637;
    ::ll::UntypedStorage<4, 4>  mUnk2f5ea7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Create(
        uchar*                                                         buffer,
        uint64*                                                        position,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const /*override*/;

    virtual uint64 BlockLength() const /*override*/;

    virtual ~CongestionControlFeedback() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CongestionControlFeedback(
        ::std::vector<::webrtc::rtcp::CongestionControlFeedback::PacketInfo> packets,
        uint                                                                 compact_ntp_timestamp
    );
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CongestionControlFeedback() = default;

#if !defined(LL_PLAT_A)
    CongestionControlFeedback(
        ::std::vector<::webrtc::rtcp::CongestionControlFeedback::PacketInfo> packets,
        uint                                                                 compact_ntp_timestamp
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CongestionControlFeedback& operator=(CongestionControlFeedback const&);
    CongestionControlFeedback(CongestionControlFeedback const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::vector<::webrtc::rtcp::CongestionControlFeedback::PacketInfo> packets,
        uint                                                                 compact_ntp_timestamp
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $Create(
        uchar*                                                         buffer,
        uint64*                                                        position,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const;

    MCNAPI uint64 $BlockLength() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc::rtcp
