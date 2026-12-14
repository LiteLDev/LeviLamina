#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESendType.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/external/webrtc/DataChannelObserver.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class DataChannelInterface; }
namespace webrtc { struct DataBuffer; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class PacketQueue : public ::NetherNet::ContextProxy {
public:
    // PacketQueue inner types declare
    // clang-format off
    class DataChannel;
    struct PartialReceive;
    // clang-format on

    // PacketQueue inner types define
    using PacketData = ::std::vector<uchar>;

    using Packets = ::std::deque<::std::vector<uchar>>;

    class DataChannel : public ::NetherNet::ContextProxy, public ::webrtc::DataChannelObserver {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk829b1e;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk502e35;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnke2f212;
        ::ll::UntypedStorage<4, 4>                     mUnkead3fd;
        ::ll::UntypedStorage<8, 8>                     mUnk65e12c;
        ::ll::UntypedStorage<8, 8>                     mUnkbbf6b9;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~DataChannel() /*override*/;

        virtual void OnStateChange() /*override*/;

        virtual void OnMessage(::webrtc::DataBuffer const& buffer) /*override*/;

        virtual void OnBufferedAmountChange(uint64) /*override*/;

        virtual bool IsOkToCallOnTheNetworkThread() /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI DataChannel(
            ::NetherNet::ContextProxy const&                              ctx,
            ::brstd::move_only_function<void(::NetherNet::ESessionError)> onClose,
            ::brstd::move_only_function<void(uchar const*, uint64)>       onData
        );

        MCNAPI void _trySend();

#if defined(LL_PLAT_A)
        MCNAPI void _updateState();
#endif

        MCNAPI void send(::webrtc::CopyOnWriteBuffer buffer);

        MCNAPI void setChannel(::webrtc::scoped_refptr<::webrtc::DataChannelInterface> channel);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DataChannel& operator=(DataChannel const&);
        DataChannel();
        DataChannel(DataChannel const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::NetherNet::ContextProxy const&                              ctx,
            ::brstd::move_only_function<void(::NetherNet::ESessionError)> onClose,
            ::brstd::move_only_function<void(uchar const*, uint64)>       onData
        );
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
        MCNAPI void $OnStateChange();

        MCNAPI void $OnMessage(::webrtc::DataBuffer const& buffer);

        MCNAPI void $OnBufferedAmountChange(uint64);

        MCNAPI bool $IsOkToCallOnTheNetworkThread();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();

        MCNAPI static void** $vftableForDataChannelObserver();
#endif
        // NOLINTEND
    };

    struct PartialReceive {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnka0c1f6;
        ::ll::UntypedStorage<1, 1>  mUnk3b4702;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PartialReceive& operator=(PartialReceive const&);
        PartialReceive();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                          mUnkd5ee74;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 88)>                     mUnk6c1922;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                      mUnk19ca12;
    ::ll::UntypedStorage<8, 40>                                         mUnk73c7dc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(248, 272)> mUnk1e4821;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(248, 272)> mUnk295114;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketQueue() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketQueue(
        ::NetherNet::ContextProxy const&                              ctx,
        ::brstd::move_only_function<void(::NetherNet::ESessionError)> onClose
    );

    MCNAPI void _sendFragment(uchar header, uchar const* payload, uint64 payloadSize, ::NetherNet::ESendType type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketQueue& operator=(PacketQueue const&);
    PacketQueue();
    PacketQueue(PacketQueue const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::NetherNet::ContextProxy const&                              ctx,
        ::brstd::move_only_function<void(::NetherNet::ESessionError)> onClose
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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

} // namespace NetherNet
