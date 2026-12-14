#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftNet { class ScriptNativeWebSocket; }
#if !defined(LL_PLAT_A)
namespace Scripting { class ModuleBindingBuilder; }
#endif
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptWebSocketClient
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptWebSocketClient> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb85ce6;
    ::ll::UntypedStorage<8, 16> mUnk5d85bb;
    ::ll::UntypedStorage<8, 32> mUnka26a5b;
    ::ll::UntypedStorage<4, 8>  mUnk9512a5;
    ::ll::UntypedStorage<4, 8>  mUnkf7d4cd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void invalidate();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWebSocketClient(
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocket>,
        ::Scripting::WeakLifetimeScope&,
        ::std::optional<uint> const&,
        ::std::optional<uint> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWebSocketClient& operator=(ScriptWebSocketClient const&);
    ScriptWebSocketClient();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
