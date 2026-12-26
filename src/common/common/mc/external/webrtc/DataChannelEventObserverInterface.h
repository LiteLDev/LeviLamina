#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class DataChannelEventObserverInterface {
public:
    // DataChannelEventObserverInterface inner types declare
    // clang-format off
    class Message;
    // clang-format on

    // DataChannelEventObserverInterface inner types define
    class Message {
    public:
        // Message inner types define
        enum class DataType : int {
            KString = 0,
            KBinary = 1,
        };

        enum class Direction : int {
            KSend    = 0,
            KReceive = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkf2acf6;
        ::ll::UntypedStorage<4, 4>                     mUnk9c97a0;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkefb97b;
        ::ll::UntypedStorage<4, 4>                     mUnk15f51d;
        ::ll::UntypedStorage<4, 4>                     mUnk23e67a;
        ::ll::UntypedStorage<8, 24>                    mUnk51bc6b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Message();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Message& operator=(Message const&);
        Message();
        Message(Message const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DataChannelEventObserverInterface() = default;

    virtual void OnMessage(::webrtc::DataChannelEventObserverInterface::Message const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
