#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/items/ScriptPlayerInventoryType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInventoryItemChangeIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInventoryItemChangeAfterEvent {
public:
    // ScriptPlayerInventoryItemChangeAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>                     mPlayerHandle;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mBeforeItemStack;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mAfterItemStack;
    ::ScriptModuleMinecraft::ScriptPlayerInventoryType mplayerInventoryType;
    int                                                mSlotNumber;
    bool                                               mIsQuantityChangedOnly;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerInventoryItemChangeAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                              scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI ScriptPlayerInventoryItemChangeAfterEvent(
        ::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent const&
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPlayerInventoryItemChangeAfterEvent& operator=(ScriptPlayerInventoryItemChangeAfterEvent const&);
    ScriptPlayerInventoryItemChangeAfterEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptPlayerInventoryItemChangeAfterEvent();
    ScriptPlayerInventoryItemChangeAfterEvent(ScriptPlayerInventoryItemChangeAfterEvent const&);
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
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                              scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
