#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptFacing.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockEvent.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakingBlockAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerStartBreakingBlockAfterEvent : public ::ScriptModuleMinecraft::ScriptBlockEvent {
public:
    // ScriptPlayerStartBreakingBlockAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptPlayerBreakingBlockAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>           mPlayer;
    ::ll::UntypedStorage<8, 40>           mHeldItemStack;
    ::ll::UntypedStorage<8, 32>           mBlockPermutation;
    ::ScriptModuleMinecraft::ScriptFacing mFace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerStartBreakingBlockAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerBreakingBlockAfterEventIntermediateData> const&
                                              eventData,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI
    ScriptPlayerStartBreakingBlockAfterEvent(::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI
    ScriptPlayerStartBreakingBlockAfterEvent(::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerStartBreakingBlockAfterEvent& operator=(ScriptPlayerStartBreakingBlockAfterEvent const&);
    ScriptPlayerStartBreakingBlockAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerBreakingBlockAfterEventIntermediateData> const&
                                              eventData,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
