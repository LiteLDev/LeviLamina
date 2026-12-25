#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/script_engine/scripting/Closure.h"
#include "mc/deps/script_core/script_engine/scripting/EarlyExecClosure.h"
#include "mc/deps/script_core/script_engine/scripting/RestrictedExecClosure.h"
#include "mc/scripting/modules/minecraft/ScriptActorEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptActorHealEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptActorHurtBeforeEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptActorItemPickupEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptActorTamedEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptBlockEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptDataDrivenActorTriggerEventFilter.h"
#include "mc/scripting/modules/minecraft/ScriptWorldClockEventFilter.h"
#include "mc/scripting/modules/minecraft/events/EmptyFilter.h"
#include "mc/scripting/modules/minecraft_net/ScriptPacketEventFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct EmptyFilterData; }
namespace ScriptModuleMinecraft { struct ScriptActorAddEffectBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHurtAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHurtBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemPickupBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorRemoveBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorTamedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptChatSendBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptDataDrivenActorTriggerAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptExplosionStartedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseOnBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleShutdownBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleStartupBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerGameModeChangeBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerItemAttackEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerPlaceBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWatchdogTerminateBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockRestartBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeBeforeEvent; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHealEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHurtBeforeEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorItemPickupEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorTamedEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptBlockFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptDataDrivenActorTriggerEventFilterData; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptWorldClockEventFilterData; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketReceiveBeforeEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketSendBeforeEvent; }
namespace ScriptModuleMinecraftNet::EventFilters { struct ScriptPacketEventFilterData; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct ActorUniqueID;
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, ::Scripting::Privilege T1, typename T2>
class ScriptFilteredEventSignal {
public:
    // ScriptFilteredEventSignal inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal inner types define
    using BaseType = void;

    using ClosureType = ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)>;

    using EventType = T0;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)> closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter>                filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<
        typename ::ScriptModuleMinecraft::
            ScriptFilteredEventSignal<T0, (::Scripting::Privilege)0, ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
                                                                                        mSubscibers;
    ::std::vector<::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)>> mPendingUnsubs;
    ::std::vector<
        typename ::ScriptModuleMinecraft::
            ScriptFilteredEventSignal<T0, (::Scripting::Privilege)0, ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<T0>&       closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _subToSubscribers(
        typename ::ScriptModuleMinecraft::
            ScriptFilteredEventSignal<T0, (::Scripting::Privilege)0, ::ScriptModuleMinecraft::EmptyFilter>::Subscriber
                sub
    );

    MCNAPI void _flushPendingSubscribes();

    MCNAPI ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)> subscribe(
        ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)> closure,
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter>                filter
    );

    MCNAPI ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)>
    subscribeEmpty(::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)> closure);

    MCNAPI void unsubscribe(::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<T0>)> const& closure);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<T0>&       closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHealBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHealBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>)>
                                                                                           closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData const&               filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>::Subscriber sub
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>)> const&
            closure
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData const&               filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHitAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHitAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorHitAfterEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ActorUniqueID;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>)>
                                                                                       closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const&                 filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _flushPendingSubscribes();

    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber sub
    );

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>)> const&
            closure
    );

    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const&                 filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData;

    using TInvalidator = ::ActorUniqueID;

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)>
                                                                                       closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const&                  filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _flushPendingSubscribes();

    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>::Subscriber sub
    );

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)> const&
            closure
    );
#endif

    MCNAPI ::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)>
    subscribe(
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)> closure,
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>                      filter
    );

    MCNAPI void unsubscribe(
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)> const&
            closure
    );

#if defined(LL_PLAT_A)
    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const&                  filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>)>
                                                                                                 closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilterData const&         filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>::Subscriber sub
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>)> const&
            closure
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilterData const&         filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>)>
                                                                                                 closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>&
                                                                                           closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>::Subscriber sub
    );

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>
        )> const& closure
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>&
                                                                                           closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                              filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                              filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorTamedBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorTamedBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>)>
                                                                                            closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData const&               filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>::Subscriber sub
    );

#if defined(LL_PLAT_A)
    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>)> const&
            closure
    );

    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData const&               filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptChatSendBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptChatSendBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                           filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                           filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent, 0,
    // ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilterData;

    using TInvalidator = ::ActorUniqueID;

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>
                                                                                                        closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>&
                                                                                                  closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _flushPendingSubscribes();

    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>::Subscriber sub
    );

    MCNAPI void _unsubFromSubscribers(
        ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<
                                  ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)> const& closure
    );

    MCNAPI ::Scripting::Closure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>
    subscribe(
        ::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>
                                                                                                        closure,
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter> filter
    );

    MCNAPI void unsubscribe(
        ::Scripting::Closure<void(::Scripting::StrongTypedObjectHandle<
                                  ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)> const& closure
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>&
                                                                                                  closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseBeforeEvent, 1, ScriptModuleMinecraft::EmptyFilter>
    // inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseBeforeEvent, 1, ScriptModuleMinecraft::EmptyFilter>
    // inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                          filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                          filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                            filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                            filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
    (::Scripting::Privilege)2,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent, 2,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent, 2,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::EarlyExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::EarlyExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
        (::Scripting::Privilege)2,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::EarlyExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
        (::Scripting::Privilege)2,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                                filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
            (::Scripting::Privilege)2,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                                filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>)>
                                                                                       closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>&
                                                                            closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber sub
    );

    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>
        )> const& closure
    );

#if defined(LL_PLAT_A)
    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>&
                                                                            closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>
        )>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>
        )>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>
        )>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                              filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const&                                              filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>)>
                                                                                       closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>&
                                                                            closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>::Subscriber sub
    );

    MCNAPI void _unsubFromSubscribers(
        ::Scripting::RestrictedExecClosure<void(
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>
        )> const& closure
    );

#if defined(LL_PLAT_A)
    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>&
                                                                            closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent, 1,
    // ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>)>
                                                                                            closure;
        ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> filter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscriber();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>&
                                                                                      closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>::Subscriber sub
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptFilteredEventSignal(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptFilteredEventSignal& operator=(ScriptFilteredEventSignal const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter> const&
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>&
                                                                                      closureParameter,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent, 1,
    // ScriptModuleMinecraft::EmptyFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent;

    using FilterType = ::ScriptModuleMinecraft::EmptyFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraft::EmptyFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>)>
                                                              closure;
        ::std::optional<::ScriptModuleMinecraft::EmptyFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFilteredEventSignal();

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>&
                                                        closureParameter,
        ::ScriptModuleMinecraft::EmptyFilterData const& filterData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent, 1,
    // ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent, 1,
    // ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent;

    using FilterType = ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>)>
                                                                                           closure;
        ::std::optional<::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ScriptFilteredEventSignal();
#endif

#if defined(LL_PLAT_A)
    virtual ~ScriptFilteredEventSignal() = default;
#endif

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>&
                                                                                     closureParameter,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData const& filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>&
                                                                                     closureParameter,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData const& filterData
    );
#endif
    // NOLINTEND
};

template <>
class ScriptFilteredEventSignal<
    ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> {
public:
    // ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent, 1,
    // ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> inner types declare
    // clang-format off
    struct Subscriber;
    // clang-format on

    // ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent, 1,
    // ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = void;
#endif

    using ClosureType = ::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>)>;

#if !defined(LL_PLAT_A)
    using EventType = ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent;

    using FilterType = ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter;
#endif

    using TFilterData = ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData;

#if !defined(LL_PLAT_A)
    using TInvalidator = ::ScriptModuleMinecraft::EmptyFilterData;
#endif

    struct Subscriber {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::RestrictedExecClosure<
            void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>)>
                                                                                           closure;
        ::std::optional<::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter> filter;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber>
        mSubscibers;
    ::std::vector<::Scripting::RestrictedExecClosure<
        void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>)>>
        mPendingUnsubs;
    ::std::vector<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber>
           mPendingSubs;
    uint64 mDispatching;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ScriptFilteredEventSignal();
#endif

#if defined(LL_PLAT_A)
    virtual ~ScriptFilteredEventSignal() = default;
#endif

    virtual void dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData const&                   filterData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _subToSubscribers(
        ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>::Subscriber sub
    );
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
    MCNAPI void $dispatch(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>& closureParameter,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilterData const&                   filterData
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
