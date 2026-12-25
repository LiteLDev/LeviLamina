#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
namespace webrtc::rtcp { class Rrtr; }
namespace webrtc::rtcp { class TargetBitrate; }
namespace webrtc::rtcp { struct ReceiveTimeInfo; }
// clang-format on

namespace webrtc::rtcp {

class ExtendedReports : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6d62bd;
    ::ll::UntypedStorage<8, 24> mUnk2d3b65;
    ::ll::UntypedStorage<8, 32> mUnk936a35;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExtendedReports() /*override*/;

    virtual uint64 BlockLength() const /*override*/;

    virtual bool Create(
        uchar*                                                         packet,
        uint64*                                                        index,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExtendedReports();

#if defined(LL_PLAT_A)
    MCNAPI ExtendedReports(::webrtc::rtcp::ExtendedReports const& xr);
#endif

    MCNAPI bool AddDlrrItem(::webrtc::rtcp::ReceiveTimeInfo const& time_info);

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void ParseDlrrBlock(uchar const* block, ushort block_length);

    MCNAPI void ParseRrtrBlock(uchar const* block, ushort block_length);

    MCNAPI void ParseTargetBitrateBlock(uchar const* block, ushort block_length);
#endif

    MCNAPI void SetRrtr(::webrtc::rtcp::Rrtr const& rrtr);

    MCNAPI void SetTargetBitrate(::webrtc::rtcp::TargetBitrate const& bitrate);

#if defined(LL_PLAT_A)
    MCNAPI uint64 TargetBitrateLength() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExtendedReports(::webrtc::rtcp::ExtendedReports const& xr) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExtendedReports& operator=(ExtendedReports const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::ExtendedReports const& xr);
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
    MCNAPI uint64 $BlockLength() const;

    MCNAPI bool $Create(
        uchar*                                                         packet,
        uint64*                                                        index,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc::rtcp
