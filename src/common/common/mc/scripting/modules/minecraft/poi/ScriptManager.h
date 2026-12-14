#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/poi/OccupancyFilter.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Poi { class Manager; }
namespace Poi { struct Registry; }
namespace ScriptModuleMinecraft::Poi::Block { struct ScriptInstance; }
namespace ScriptModuleMinecraft::Poi::Block { struct ScriptNameFilter; }
namespace ScriptModuleMinecraft::Poi::Block { struct ScriptTagFilter; }
namespace ScriptModuleMinecraft::Poi::Block { struct ScriptType; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft::Poi::Block {

struct ScriptManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Poi::Manager*                mManager;
    ::Poi::Registry const*         mRegistry;
    ::Scripting::WeakLifetimeScope mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<::ScriptModuleMinecraft::Poi::Block::ScriptInstance> getInRange(
        ::std::variant<
            ::ScriptModuleMinecraft::Poi::Block::ScriptNameFilter,
            ::ScriptModuleMinecraft::Poi::Block::ScriptTagFilter,
            ::Scripting::Closure<
                bool(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::Poi::Block::ScriptType>)>> filter,
        ::Vec3                                                                                                center,
        ushort                                                                blockRadius,
        ::std::optional<::ScriptModuleMinecraft::Poi::Block::OccupancyFilter> occupancyFilter
    );

    MCNAPI ::std::vector<::ScriptModuleMinecraft::Poi::Block::ScriptInstance> getInSquare(
        ::std::variant<
            ::ScriptModuleMinecraft::Poi::Block::ScriptNameFilter,
            ::ScriptModuleMinecraft::Poi::Block::ScriptTagFilter,
            ::Scripting::Closure<
                bool(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::Poi::Block::ScriptType>)>> filter,
        ::Vec3                                                                                                center,
        ushort                                                                blockRadius,
        ::std::optional<::ScriptModuleMinecraft::Poi::Block::OccupancyFilter> occupancyFilter
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptManager(::Poi::Manager&, ::Poi::Registry const&, ::Scripting::WeakLifetimeScope);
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
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::Poi::Block
