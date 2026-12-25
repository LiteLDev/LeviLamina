#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/block/components/BaseScriptBlockActorComponent.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class BlockPos;
class BlockSource;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockEntityStorageComponent : public ::ScriptModuleMinecraft::BaseScriptBlockActorComponent {
public:
    // ScriptBlockEntityStorageComponent inner types declare
    // clang-format off
    struct EntityStorageInfo;
    // clang-format on

    // ScriptBlockEntityStorageComponent inner types define
    struct EntityStorageInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mUniqueId;
        ::std::string mDefinitionId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI EntityStorageInfo(::ScriptModuleMinecraft::ScriptBlockEntityStorageComponent::EntityStorageInfo const&);
#endif

        MCNAPI ~EntityStorageInfo();

#if !defined(LL_PLAT_A)
        MCNAPI ::ScriptModuleMinecraft::ScriptBlockEntityStorageComponent::EntityStorageInfo&
        operator=(::ScriptModuleMinecraft::ScriptBlockEntityStorageComponent::EntityStorageInfo&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EntityStorageInfo& operator=(EntityStorageInfo const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static ::Scripting::ClassBinding bind();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockEntityStorageComponent::EntityStorageInfo const&);
#endif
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
    virtual ~ScriptBlockEntityStorageComponent() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockEntityStorageComponent(
        ::BlockActor&,
        ::BlockSource&,
        ::BlockPos,
        ::Scripting::WeakLifetimeScope const&,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockEntityStorageComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockEntityStorageComponent>>
    tryCreate(::BlockSource& region, ::BlockPos position, ::Scripting::WeakLifetimeScope const& scope);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static char const*& ComponentId();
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

} // namespace ScriptModuleMinecraft
