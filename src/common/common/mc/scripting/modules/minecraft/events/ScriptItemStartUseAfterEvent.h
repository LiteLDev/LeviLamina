#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { struct ScriptItemStartUseIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct ItemStartUseEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemStartUseAfterEvent {
public:
    // ScriptItemStartUseAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptItemStartUseIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mScriptItem;
    ::ll::UntypedStorage<8, 32> mSource;
    int                         mUseDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptItemStartUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStartUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                 scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemStartUseAfterEvent(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>,
        ::Player const&,
        ::ItemStartUseEvent const&,
        ::Scripting::WeakLifetimeScope const&
    );

#if !defined(LL_PLAT_A)
    ScriptItemStartUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStartUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                 scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemStartUseAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemStartUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                 scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
