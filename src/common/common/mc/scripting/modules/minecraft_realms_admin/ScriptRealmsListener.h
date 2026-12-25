#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftRealmsAdmin { class ScriptRealmsAfterEvents; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftRealmsAdmin {

struct ScriptRealmsListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk776c01;
    ::ll::UntypedStorage<8, 16> mUnkc01161;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRealmsListener(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptRealmsListener& operator=(ScriptRealmsListener const&);
    ScriptRealmsListener();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
