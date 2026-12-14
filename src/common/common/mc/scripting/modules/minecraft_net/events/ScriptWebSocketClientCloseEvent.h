#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftNet { struct ScriptWebSocketClientCloseEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptWebSocketClientCloseEvent {
public:
    // ScriptWebSocketClientCloseEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb4dec3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWebSocketClientCloseEvent(
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEventIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWebSocketClientCloseEvent& operator=(ScriptWebSocketClientCloseEvent const&);
    ScriptWebSocketClientCloseEvent();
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
