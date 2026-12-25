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

class ReceiverReport : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkec6b6a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReceiverReport() /*override*/;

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
    MCNAPI ReceiverReport();

#if defined(LL_PLAT_A)
    MCNAPI ReceiverReport(::webrtc::rtcp::ReceiverReport const& rhs);

    MCNAPI bool AddReportBlock(::webrtc::rtcp::ReportBlock const& block);
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

    MCNAPI bool SetReportBlocks(::std::vector<::webrtc::rtcp::ReportBlock> blocks);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReceiverReport(::webrtc::rtcp::ReceiverReport const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceiverReport& operator=(ReceiverReport const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::ReceiverReport const& rhs);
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
