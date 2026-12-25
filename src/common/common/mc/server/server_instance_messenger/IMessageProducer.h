#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/server_instance_messenger/MessageAction.h"

namespace ServerInstanceMessenger {

class IMessageProducer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IMessageProducer() = default;

    virtual void
    enqueueMessage(::brstd::move_only_function<void()> message, ::ServerInstanceMessenger::MessageAction action) = 0;

#if !defined(LL_PLAT_A)
    virtual void enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)> message,
        ::ServerInstanceMessenger::MessageAction                                     action
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void enqueueAndAwaitExecution(
        ::brstd::move_only_function<void(::brstd::move_only_function<void() const>)>,
        ::ServerInstanceMessenger::MessageAction
    ) = 0;
#endif
    // NOLINTEND
};

} // namespace ServerInstanceMessenger
