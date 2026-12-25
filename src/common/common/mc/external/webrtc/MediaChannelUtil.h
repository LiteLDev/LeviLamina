#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/DiffServCodePoint.h"
#include "mc/external/webrtc/MediaChannelNetworkInterface.h"
#include "mc/external/webrtc/Socket.h"
#endif
#include "mc/external/webrtc/Transport.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class CopyOnWriteBuffer; }
#endif
namespace webrtc { class TaskQueueBase; }
#if defined(LL_PLAT_A)
namespace webrtc { struct AsyncSocketPacketOptions; }
#endif
namespace webrtc { struct PacketOptions; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class MediaChannelUtil {
public:
    // MediaChannelUtil inner types declare
    // clang-format off
    class TransportForMediaChannels;
    // clang-format on

    // MediaChannelUtil inner types define
    class TransportForMediaChannels : public ::webrtc::Transport {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkcc8634;
        ::ll::UntypedStorage<8, 8> mUnk684bf3;
        ::ll::UntypedStorage<1, 1> mUnk26bb0d;
        ::ll::UntypedStorage<8, 8> mUnke0973e;
        ::ll::UntypedStorage<4, 4> mUnk98e502;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~TransportForMediaChannels() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~TransportForMediaChannels() /*override*/;
#endif

        virtual bool
        SendRtp(::webrtc::ArrayView<uchar const> packet, ::webrtc::PacketOptions const& options) /*override*/;

        virtual bool
        SendRtcp(::webrtc::ArrayView<uchar const> packet, ::webrtc::PacketOptions const& options) /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI TransportForMediaChannels(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);

        MCNAPI bool
        DoSendPacket(::webrtc::CopyOnWriteBuffer* packet, bool rtcp, ::webrtc::AsyncSocketPacketOptions const& options);

        MCNAPI void SetInterface(::webrtc::MediaChannelNetworkInterface* iface);

        MCNAPI int
        SetOption(::webrtc::MediaChannelNetworkInterface::SocketType type, ::webrtc::Socket::Option opt, int option);

        MCNAPI int SetOptionLocked(
            ::webrtc::MediaChannelNetworkInterface::SocketType type,
            ::webrtc::Socket::Option                           opt,
            int                                                option
        );

        MCNAPI void SetPreferredDscp(::webrtc::DiffServCodePoint new_dscp);

        MCNAPI ::webrtc::AsyncSocketPacketOptions TranslatePacketOptions(::webrtc::PacketOptions const& options);

        MCNAPI void UpdateDscp();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TransportForMediaChannels(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TransportForMediaChannels& operator=(TransportForMediaChannels const&);
        TransportForMediaChannels();
        TransportForMediaChannels(TransportForMediaChannels const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);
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
#if defined(LL_PLAT_A)
        MCNAPI bool $SendRtp(::webrtc::ArrayView<uchar const> packet, ::webrtc::PacketOptions const& options);

        MCNAPI bool $SendRtcp(::webrtc::ArrayView<uchar const> packet, ::webrtc::PacketOptions const& options);
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk7fdc61;
    ::ll::UntypedStorage<8, 48> mUnk9ff5de;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~MediaChannelUtil() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~MediaChannelUtil();
#endif

    virtual int GetRtpSendTimeExtnId() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MediaChannelUtil(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);

    MCNAPI bool DscpEnabled() const;

    MCNAPI bool ExtmapAllowMixed() const;

    MCNAPI bool HasNetworkInterface() const;

    MCNAPI bool SendPacket(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI bool SendRtcp(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI void SetExtmapAllowMixed(bool extmap_allow_mixed);

    MCNAPI void SetInterface(::webrtc::MediaChannelNetworkInterface* iface);

    MCNAPI int
    SetOption(::webrtc::MediaChannelNetworkInterface::SocketType type, ::webrtc::Socket::Option opt, int option);

    MCNAPI void SetPreferredDscp(::webrtc::DiffServCodePoint new_dscp);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MediaChannelUtil(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaChannelUtil& operator=(MediaChannelUtil const&);
    MediaChannelUtil();
    MediaChannelUtil(MediaChannelUtil const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TaskQueueBase* network_thread, bool enable_dscp);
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
#if defined(LL_PLAT_A)
    MCNAPI int $GetRtpSendTimeExtnId() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
