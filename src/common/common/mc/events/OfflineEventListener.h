#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/IEventListener.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class Scheduler;
class WorkerPool;
namespace Core { class PathView; }
namespace Social::Events { class Event; }
// clang-format on

namespace Social::Events {

class OfflineEventListener : public ::Social::Events::IEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk502852;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5b0cc6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)>                 mUnka52908;
    ::ll::UntypedStorage<8, 24>                                      mUnk5df32e;
    ::ll::UntypedStorage<8, 16>                                      mUnkb0b77d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 56)>                   mUnk61fa7d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                 mUnke06893;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~OfflineEventListener() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~OfflineEventListener() /*override*/;
#endif

    virtual void recordEvent(
        ::Social::Events::Event const&                   event,
        ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform
    ) /*override*/;

    virtual void sendEvents(bool) /*override*/;

    virtual void stopDebugEventLogging() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OfflineEventListener(::Core::PathView, ::WorkerPool&, ::Scheduler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OfflineEventListener& operator=(OfflineEventListener const&);
    OfflineEventListener();
    OfflineEventListener(OfflineEventListener const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void
    $recordEvent(::Social::Events::Event const& event, ::Bedrock::NonOwnerPointer<::AppPlatform> const& appPlatform);

    MCNAPI void $sendEvents(bool);

    MCNAPI void $stopDebugEventLogging();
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

} // namespace Social::Events
