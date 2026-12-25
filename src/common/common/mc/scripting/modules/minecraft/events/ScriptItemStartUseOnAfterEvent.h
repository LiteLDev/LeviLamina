#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/ScriptFacing.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { class ScriptBlock; }
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptItemStartUseOnIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ItemStartUseOnEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemStartUseOnAfterEvent {
public:
    // ScriptItemStartUseOnAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptItemStartUseOnIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mScriptItem;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>                     mSource;
    ::ScriptModuleMinecraft::ScriptFacing                                                           mFace;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlock>                      mBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptItemStartUseOnAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStartUseOnIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                   scope
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemStartUseOnAfterEvent(
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>>,
        ::ItemStartUseOnEvent const&,
        ::Player*,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemStartUseOnAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStartUseOnIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                   scope
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
