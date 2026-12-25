#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StreamInterface.h"
#include "mc/external/webrtc/StreamResult.h"
#include "mc/external/webrtc/StreamState.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class DtlsStunPiggybackController; }
#endif
namespace webrtc { class IceTransportInternal; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class StreamInterfaceChannel : public ::webrtc::StreamInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb4b4ba;
    ::ll::UntypedStorage<8, 8>  mUnkc33b9a;
    ::ll::UntypedStorage<4, 4>  mUnk173645;
    ::ll::UntypedStorage<8, 88> mUnkb4a8ab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::StreamState GetState() const /*override*/;

    virtual void Close() /*override*/;

    virtual ::webrtc::StreamResult Read(::webrtc::ArrayView<uchar> buffer, uint64& read, int&) /*override*/;

    virtual ::webrtc::StreamResult Write(::webrtc::ArrayView<uchar const> data, uint64& written, int&) /*override*/;

    virtual bool Flush() /*override*/;

    virtual ~StreamInterfaceChannel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StreamInterfaceChannel(::webrtc::IceTransportInternal* ice_transport);

    MCNAPI bool OnPacketReceived(char const* data, uint64 size);

    MCNAPI void SetDtlsStunPiggybackController(::webrtc::DtlsStunPiggybackController* dtls_stun_piggyback_controller);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit StreamInterfaceChannel(::webrtc::IceTransportInternal* ice_transport);
#endif

    StreamInterfaceChannel(::webrtc::StreamInterfaceChannel const&) = default;

    ::webrtc::StreamInterfaceChannel& operator=(::webrtc::StreamInterfaceChannel const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamInterfaceChannel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::IceTransportInternal* ice_transport);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::StreamState $GetState() const;

    MCNAPI void $Close();

    MCNAPI ::webrtc::StreamResult $Read(::webrtc::ArrayView<uchar> buffer, uint64& read, int&);

    MCNAPI ::webrtc::StreamResult $Write(::webrtc::ArrayView<uchar const> data, uint64& written, int&);

    MCNAPI bool $Flush();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
