#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptEventSource.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptEventCommandMessageAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptEventCommandMessageAfterEvent {
public:
    // ScriptEventCommandMessageAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              mId;
    ::std::string                              mMessage;
    ::ScriptModuleMinecraft::ScriptEventSource mSourceType;
    ::ll::UntypedStorage<8, 40>                mSourceEntity;
    ::ll::UntypedStorage<8, 40>                mInitiatorEntity;
    ::ll::UntypedStorage<8, 40>                mSourceBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptEventCommandMessageAfterEvent(::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEventCommandMessageAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEventIntermediateData> const&,
        ::Scripting::WeakLifetimeScope&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptEventCommandMessageAfterEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptEventCommandMessageAfterEvent& operator=(ScriptEventCommandMessageAfterEvent const&);
    ScriptEventCommandMessageAfterEvent();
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
