#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { struct ScriptItemReleaseUseIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct ItemReleaseUseEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemReleaseUseAfterEvent {
public:
    // ScriptItemReleaseUseAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptItemReleaseUseIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mScriptItem;
    ::ll::UntypedStorage<8, 32> mSource;
    int                         mUseDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptItemReleaseUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemReleaseUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                   scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemReleaseUseAfterEvent(
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>>,
        ::Player const&,
        ::ItemReleaseUseEvent const&,
        ::Scripting::WeakLifetimeScope const&
    );

#if !defined(LL_PLAT_A)
    ScriptItemReleaseUseAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemReleaseUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                   scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemReleaseUseAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptItemReleaseUseIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                   scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
