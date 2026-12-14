#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft::Poi {

struct ScriptManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>    mBlocksManager;
    ::Scripting::WeakLifetimeScope mScope;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptManager(::Dimension&, ::Scripting::WeakLifetimeScope);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::Poi::ScriptManager>>
    create(::Dimension& dim, ::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::Poi
