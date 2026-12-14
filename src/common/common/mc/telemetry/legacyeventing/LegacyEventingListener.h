#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/AggregationEventListener.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Social::Events { class Event; }
// clang-format on

namespace Telemetry::Legacy {

class LegacyEventingListener : public ::Social::Events::AggregationEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                       mUnk5f52f1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk4fdaa2;
    ::ll::UntypedStorage<8, 8>                                       mUnkcca72d;
    ::ll::UntypedStorage<8, 24>                                      mUnk8f2881;
    ::ll::UntypedStorage<8, 8>                                       mUnk9f00f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk2c088d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk7e4b47;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LegacyEventingListener() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~LegacyEventingListener() /*override*/ = default;
#endif

    virtual void sendEvent(::Social::Events::Event const& event) /*override*/;

    virtual int getEventTagsFilter() const /*override*/;

    virtual bool _checkAgainstEventAllowlist(::Social::Events::Event const& event) const /*override*/;

    virtual void _flushEventQueue() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit LegacyEventingListener(::Core::Path logFileName);

    MCNAPI bool _sendBatch();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit LegacyEventingListener(::Core::Path logFileName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyEventingListener& operator=(LegacyEventingListener const&);
    LegacyEventingListener();
    LegacyEventingListener(LegacyEventingListener const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& TELEMETRY_ENDPOINT();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::Path logFileName);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $sendEvent(::Social::Events::Event const& event);

    MCNAPI int $getEventTagsFilter() const;

    MCNAPI bool $_checkAgainstEventAllowlist(::Social::Events::Event const& event) const;

    MCNAPI void $_flushEventQueue();
#endif
    // NOLINTEND
};

} // namespace Telemetry::Legacy
