#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Debug { struct DevServer; }
// clang-format on

namespace OreUI::Debug {

class DevServerListener {
public:
    // DevServerListener inner types declare
    // clang-format off
    class BroadcastListener;
    struct Message;
    // clang-format on

    // DevServerListener inner types define
    class BroadcastListener : public ::ll::IndirectReturn<BroadcastListener> {
    public:
        // BroadcastListener inner types define
        using OnNewMessageCallback = ::std::function<void(::OreUI::Debug::DevServerListener::Message)>;

    public:
        // member variables
        // NOLINTBEGIN
        int                 mSocket;
        ::std::atomic<bool> mListening;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BroadcastListener() = default;
        // NOLINTEND
    };

    struct Message {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mIpAddress;
        ::std::string mPayload;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::gsl::span<::OreUI::Debug::DevServer const>)>     mOnDevServersChanged;
    ::std::vector<::OreUI::Debug::DevServer>                                mDevServers;
    ::std::mutex                                                            mMessageQueueMutex;
    ::std::vector<::OreUI::Debug::DevServerListener::Message>               mMessageQueue;
    ::std::thread                                                           mListeningThread;
    ::std::unique_ptr<::OreUI::Debug::DevServerListener::BroadcastListener> mListener;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DevServerListener();

    MCNAPI void _handleNewMessages();

    MCNAPI void _removeOldDevServers();

    MCNAPI void update();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit DevServerListener(::std::function<void(::gsl::span<::OreUI::Debug::DevServer const>)>);
#endif

#if defined(LL_PLAT_A)
    explicit DevServerListener(::std::function<void(::gsl::span<::OreUI::Debug::DevServer const>)>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DevServerListener();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI::Debug
