#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftNet { struct ScriptWebSocketClientReceiveEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptWebSocketClientReceiveEvent {
public:
    // ScriptWebSocketClientReceiveEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkab2ba3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWebSocketClientReceiveEvent(
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEventIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWebSocketClientReceiveEvent& operator=(ScriptWebSocketClientReceiveEvent const&);
    ScriptWebSocketClientReceiveEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
