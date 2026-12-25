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

class App : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk5c0e5a;
    ::ll::UntypedStorage<4, 4>  mUnkef4ae7;
    ::ll::UntypedStorage<8, 24> mUnk2e4616;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~App() /*override*/;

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
    MCNAPI App();

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void SetData(uchar const* data, uint64 data_length);

    MCNAPI void SetSubType(uchar subtype);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    App(::webrtc::rtcp::App&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    App& operator=(App const&);
    App(App const&);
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
