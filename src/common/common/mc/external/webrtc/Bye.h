#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
// clang-format on

namespace webrtc::rtcp {

class Bye : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnke612b5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfd1e72;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Bye() /*override*/;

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
    MCNAPI Bye();

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

    MCNAPI bool SetCsrcs(::std::vector<uint> csrcs);

#if defined(LL_PLAT_A)
    MCNAPI void SetReason(::std::string_view reason);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Bye& operator=(Bye const&);
    Bye(Bye const&);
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
