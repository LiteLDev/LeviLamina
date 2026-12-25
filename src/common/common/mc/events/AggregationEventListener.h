#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/IEventListener.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Core { class Path; }
namespace Social::Events { class Event; }
// clang-format on

namespace Social::Events {

class AggregationEventListener : public ::Social::Events::IEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                       mUnkee1e64;
    ::ll::UntypedStorage<8, 8>                                       mUnkc1ebbc;
    ::ll::UntypedStorage<1, 1>                                       mUnka30829;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk7f1a91;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnka5b169;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 304)>                 mUnk51f00f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc175dc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkb67e5a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkc15cd0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkc32580;
    ::ll::UntypedStorage<1, 1>                                       mUnk2c2208;
    ::ll::UntypedStorage<4, 4>                                       mUnk168548;
    ::ll::UntypedStorage<4, 4>                                       mUnke148b0;
    ::ll::UntypedStorage<4, 4>                                       mUnka9af65;
    ::ll::UntypedStorage<4, 4>                                       mUnk735630;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AggregationEventListener() /*override*/;

    virtual void recordEvent(
        ::Social::Events::Event const&                   event,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform
    ) /*override*/;

    virtual void sendEvents(bool forceSend) /*override*/;

    virtual int getEventTagsFilter() const = 0;

    virtual void sendEvent(::Social::Events::Event const& event) = 0;

    virtual void stopDebugEventLogging() /*override*/;

    virtual void _flushEventQueue();

    virtual bool _checkAgainstEventAllowlist(::Social::Events::Event const& event) const;

    virtual bool _isListenerReadyForEvents() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AggregationEventListener(::Core::Path const& logFileName);

#if !defined(LL_PLAT_S)
    MCNAPI AggregationEventListener(
        uint                regBatchSize,
        uint                regSendInterval,
        uint                throttledSendInterval,
        ::Core::Path const& logFileName
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _recordAggregatedEvent(
        ::Social::Events::Event const&                                              event,
        ::std::unordered_map<::std::string, ::std::deque<::Social::Events::Event>>& eventQueue
    );
#endif

    MCNAPI void _sendNextEvent(::std::unordered_map<::std::string, ::std::deque<::Social::Events::Event>>& queueToSend);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AggregationEventListener() = default;
#endif

#if defined(LL_PLAT_A)
    AggregationEventListener();
#endif

#if defined(LL_PLAT_S)
    AggregationEventListener(
        uint                regBatchSize,
        uint                regSendInterval,
        uint                throttledSendInterval,
        ::Core::Path const& logFileName
    );
#endif

    AggregationEventListener(uint, uint, uint, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AggregationEventListener& operator=(AggregationEventListener const&);
    AggregationEventListener(AggregationEventListener const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::Path const& logFileName);

#if !defined(LL_PLAT_S)
    MCNAPI void*
    $constructor(uint regBatchSize, uint regSendInterval, uint throttledSendInterval, ::Core::Path const& logFileName);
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
    MCNAPI void
    $recordEvent(::Social::Events::Event const& event, ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform);

    MCNAPI void $sendEvents(bool forceSend);

    MCNAPI void $stopDebugEventLogging();

    MCNAPI void $_flushEventQueue();

    MCNAPI bool $_checkAgainstEventAllowlist(::Social::Events::Event const& event) const;

    MCNAPI bool $_isListenerReadyForEvents() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Social::Events
