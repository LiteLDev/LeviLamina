#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/server_instance_messenger/IMessageConsumer.h"
#include "mc/server/server_instance_messenger/IMessageProducer.h"
#include "mc/server/server_instance_messenger/IMessenger.h"
#include "mc/server/server_instance_messenger/MessageAction.h"

namespace ServerInstanceMessenger {

class Messenger : public ::ServerInstanceMessenger::IMessenger,
                  public ::ServerInstanceMessenger::IMessageConsumer,
                  public ::ServerInstanceMessenger::IMessageProducer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5d13ca;
    ::ll::UntypedStorage<1, 1>                                       mUnk3abda9;
    ::ll::UntypedStorage<8, 616>                                     mUnkda4a1f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void enqueueMessage(
        ::brstd::move_only_function<void()>      message,
        ::ServerInstanceMessenger::MessageAction action
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)> message,
        ::ServerInstanceMessenger::MessageAction                                     action
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)> message,
        ::ServerInstanceMessenger::MessageAction                                     action
    ) /*override*/;
#endif

    virtual void processMessages() /*override*/;

    virtual void stopAndDiscardMessages() /*override*/;

    virtual uint64 getPendingMessageCount() /*override*/;

    virtual ::ServerInstanceMessenger::IMessageProducer& getProducer() /*override*/;

    virtual ::ServerInstanceMessenger::IMessageConsumer& getConsumer() /*override*/;

    virtual ~Messenger() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void
    _enqueueMessage(::brstd::move_only_function<void()>&& message, ::ServerInstanceMessenger::MessageAction action);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Messenger& operator=(Messenger const&);
    Messenger();
    Messenger(Messenger const&);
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
    MCNAPI void
    $enqueueMessage(::brstd::move_only_function<void()> message, ::ServerInstanceMessenger::MessageAction action);

#if !defined(LL_PLAT_A)
    MCNAPI void $enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)> message,
        ::ServerInstanceMessenger::MessageAction                                     action
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)> message,
        ::ServerInstanceMessenger::MessageAction                                     action
    );
#endif

    MCNAPI void $processMessages();

    MCNAPI void $stopAndDiscardMessages();

    MCNAPI uint64 $getPendingMessageCount();

    MCNAPI ::ServerInstanceMessenger::IMessageProducer& $getProducer();

    MCNAPI ::ServerInstanceMessenger::IMessageConsumer& $getConsumer();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIMessageConsumer();

    MCNAPI static void** $vftableForIMessageProducer();
#endif
    // NOLINTEND
};

} // namespace ServerInstanceMessenger
