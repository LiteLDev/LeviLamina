#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
namespace webrtc::rtcp { class ReportBlock; }
// clang-format on

namespace webrtc::rtcp {

class SenderReport : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnka2f44e;
    ::ll::UntypedStorage<4, 4>  mUnk7e3b90;
    ::ll::UntypedStorage<4, 4>  mUnka62f62;
    ::ll::UntypedStorage<4, 4>  mUnk58b86b;
    ::ll::UntypedStorage<8, 24> mUnka00fd8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SenderReport() /*override*/;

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
    MCNAPI SenderReport();

#if defined(LL_PLAT_A)
    MCNAPI SenderReport(::webrtc::rtcp::SenderReport const&);

    MCNAPI SenderReport(::webrtc::rtcp::SenderReport&&);

    MCNAPI bool AddReportBlock(::webrtc::rtcp::ReportBlock const& block);
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

    MCNAPI bool SetReportBlocks(::std::vector<::webrtc::rtcp::ReportBlock> blocks);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::rtcp::SenderReport& operator=(::webrtc::rtcp::SenderReport const&);

    MCNAPI ::webrtc::rtcp::SenderReport& operator=(::webrtc::rtcp::SenderReport&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SenderReport(::webrtc::rtcp::SenderReport const&) = default;

    SenderReport(::webrtc::rtcp::SenderReport&&) = default;

    ::webrtc::rtcp::SenderReport& operator=(::webrtc::rtcp::SenderReport const&) = default;

    ::webrtc::rtcp::SenderReport& operator=(::webrtc::rtcp::SenderReport&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::SenderReport const&);

    MCNAPI void* $constructor(::webrtc::rtcp::SenderReport&&);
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
