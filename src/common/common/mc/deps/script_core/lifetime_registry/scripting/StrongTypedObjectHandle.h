#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongObjectHandle.h"
#include "mc/scripting/modules/minecraft/events/ScriptFilteredEventSignal.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
#if !defined(LL_PLAT_A)
namespace Editor::ScriptModule { struct ScriptDataStoreModalToolActivationChangedEvent; }
namespace Editor::ScriptModule { struct ScriptDataStoreModalToolChangeRequestedEvent; }
namespace Editor::ScriptModule { struct ScriptPrefabServiceInstanceInteractionEvent; }
#endif
namespace ScriptModuleMinecraft { class ScriptBlockPermutationComponent; }
namespace ScriptModuleMinecraft { class ScriptContainerWrapper; }
namespace ScriptModuleMinecraft { struct EmptyFilter; }
namespace ScriptModuleMinecraft { struct ScriptActorAddEffectBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorCreateEvent; }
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
namespace ScriptModuleMinecraft { struct ScriptItemCompleteUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemReleaseUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStartUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStopUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseOnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseOnBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleShutdownBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleStartupBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerGameModeChangeBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerItemAttackEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerJoinAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerPlaceBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptTickEvent; }
namespace ScriptModuleMinecraft { struct ScriptWatchdogTerminateBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockRestartBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeBeforeEvent; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHealEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHurtBeforeEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorItemPickupEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorTamedEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptBlockEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptDataDrivenActorTriggerEventFilter; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptWorldClockEventFilter; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketReceiveBeforeEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketSendBeforeEvent; }
namespace ScriptModuleMinecraftNet::EventFilters { struct ScriptPacketEventFilter; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Scripting {

template <typename T0>
class StrongTypedObjectHandle : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle inner types define
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = T0;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(::Scripting::StrongTypedObjectHandle<T0> const&);

    StrongTypedObjectHandle(::Scripting::StrongTypedObjectHandle<T0>&&);

    StrongTypedObjectHandle(::Scripting::WeakLifetimeScope, ::Scripting::TypedObjectHandle<T0>, bool);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<T0> const& InvalidTypedHandle();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<T0> cast(::Scripting::StrongObjectHandle const& handle);

    MCNAPI static ::Scripting::StrongTypedObjectHandle<T0>
    promote(::Scripting::WeakTypedObjectHandle<T0> const& weakHandle);
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>
: public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>,
        bool
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongTypedObjectHandle();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::StrongTypedObjectHandle<
        ::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume> const& InvalidTypedHandle();
#endif
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockPermutationComponent> {};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper>
: public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptContainerWrapper> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptContainerWrapper;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper> const&
    );

    StrongTypedObjectHandle(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper>&&);

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper>,
        bool
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper>>
    tryCast(::Scripting::StrongObjectHandle const& handle);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptContainerWrapper> const&
    InvalidTypedHandle();
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};
#endif

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorCreateEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorCreateEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorCreateEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorCreateEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorCreateEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorCreateEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorCreateEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHealBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHitAfterEvent,
    // 0, ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHitAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
    // 0, ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptChatSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>>
: public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
    // 0, ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
    (::Scripting::Privilege)2,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
    // 2, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
        (::Scripting::Privilege)2,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
            (::Scripting::Privilege)2,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
            (::Scripting::Privilege)2,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
            (::Scripting::Privilege)2,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent,
        (::Scripting::Privilege)2,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptTickEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptTickEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptTickEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptTickEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptTickEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptTickEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptTickEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
    // 1, ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
    (::Scripting::Privilege)0,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
    // 0, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
            (::Scripting::Privilege)0,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent,
        (::Scripting::Privilege)0,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraft::EmptyFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
    // 1, ScriptModuleMinecraft::EmptyFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraft::EmptyFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraft::EmptyFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
    // 1, ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

template <>
class StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
    ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
    (::Scripting::Privilege)1,
    ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> : public ::Scripting::StrongObjectHandle {
public:
    // StrongTypedObjectHandle<ScriptModuleMinecraft::ScriptFilteredEventSignal<ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
    // 1, ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Scripting::StrongObjectHandle;

    using UnderlyingType = ::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrongTypedObjectHandle() = default;

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> const&
    );

    StrongTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>>&&
    );

    StrongTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
            ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
            (::Scripting::Privilege)1,
            ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>>,
        bool
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptFilteredEventSignal<
        ::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent,
        (::Scripting::Privilege)1,
        ::ScriptModuleMinecraftNet::EventFilters::ScriptPacketEventFilter>> const&
    InvalidTypedHandle();
    // NOLINTEND
};

} // namespace Scripting
