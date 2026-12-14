#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptActorRemoveAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorRemoveAfterEvent {
public:
    // ScriptActorRemoveAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptActorRemoveAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRemovedActorId;
    ::std::string mTypeId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorRemoveAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorRemoveAfterEventIntermediateData> const& actorRemoveEvent,
        ::Scripting::WeakLifetimeScope const&
    );

#if !defined(LL_PLAT_A)
    MCNAPI ScriptActorRemoveAfterEvent(::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorRemoveAfterEvent& operator=(ScriptActorRemoveAfterEvent const&);
    ScriptActorRemoveAfterEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptActorRemoveAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorRemoveAfterEventIntermediateData> const& actorRemoveEvent,
        ::Scripting::WeakLifetimeScope const&
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
