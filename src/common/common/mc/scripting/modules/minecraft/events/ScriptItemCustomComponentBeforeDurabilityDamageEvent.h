#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentBeforeEvent.h"
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentPubSubAdapterBeforeEvent.h"
#include "mc/scripting/modules/minecraft/events/ScriptItemCustomComponentBeforeEvent.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ComponentItem;
#endif
class ItemStack;
class Mob;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { template <typename T0, typename... T1> struct ScriptCustomComponentPubSubConnectors; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemCustomComponentBeforeDurabilityDamageEvent
: public ::ScriptModuleMinecraft::ScriptItemCustomComponentBeforeEvent<int&, ::ItemStack&, ::Actor&, ::Mob&> {
public:
    // ScriptItemCustomComponentBeforeDurabilityDamageEvent inner types define
    using EventConnectorsType =
        ::ScriptModuleMinecraft::ScriptCustomComponentPubSubConnectors<void(int&, ::ItemStack&, ::Actor&, ::Mob&)>;

public:
    // member variables
    // NOLINTBEGIN
    int                                                                                             mDurabilityDamage;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mScriptItem;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>                      mHitEntity;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>                      mAttackingEntity;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void updateEngineEvent(int& durabilityDamage, ::ItemStack& item, ::Actor&, ::Mob&) const /*override*/;

    virtual bool shouldCancel() const /*override*/;

    virtual ~ScriptItemCustomComponentBeforeDurabilityDamageEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptItemCustomComponentBeforeDurabilityDamageEvent(
        int&                                  durabilityDamage,
        ::ItemStack&                          item,
        ::Actor&                              hitEntity,
        ::Mob&                                attackingEntity,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptItemCustomComponentBeforeDurabilityDamageEvent(
        int&                                  durabilityDamage,
        ::ItemStack&                          item,
        ::Actor&                              hitEntity,
        ::Mob&                                attackingEntity,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemCustomComponentBeforeDurabilityDamageEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::ScriptModuleMinecraft::ScriptCustomComponentPubSubConnectors<
        void(int&, ::ItemStack&, ::Actor&, ::Mob&)> getConnectors(::ComponentItem& item);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        int&                                  durabilityDamage,
        ::ItemStack&                          item,
        ::Actor&                              hitEntity,
        ::Mob&                                attackingEntity,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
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
    MCNAPI void $updateEngineEvent(int& durabilityDamage, ::ItemStack& item, ::Actor&, ::Mob&) const;

    MCNAPI bool $shouldCancel() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
