#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/selectors/ActorSelectorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
class Level;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptActorIterator; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { class ScriptPlayerIterator; }
namespace ScriptModuleMinecraft { struct ScriptActorQueryOptions; }
namespace ScriptModuleMinecraft { struct ScriptCommandError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { struct UnsupportedAPIError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct ActorSelectorArgs;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptActorQuery {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::UnsupportedAPIError
    _incompatableWorldQueryOptionError(::std::string const& propertyName);
#endif

    MCNAPI static ::Scripting::
        Result<::ActorSelectorArgs, ::Scripting::InvalidArgumentError, ::Scripting::UnsupportedAPIError>
        constructSelectorArgs(
            ::ActorSelectorType                                                      selectionType,
            ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options,
            ::Dimension*                                                             dimension
        );

    MCNAPI static ::Scripting::Result<
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>>,
        ::ScriptModuleMinecraft::ScriptCommandError,
        ::Scripting::InvalidArgumentError>
    getAllPlayers(::Scripting::WeakLifetimeScope const& scope, ::Level& level);

    MCNAPI static ::Scripting::Result<bool, ::Scripting::InvalidArgumentError, ::Scripting::UnsupportedAPIError>
    matches(::Actor const& actor, ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options);

    MCNAPI static ::Scripting::Result<bool, ::Scripting::InvalidArgumentError>
    matches(::Actor const& actor, ::ActorSelectorArgs const& args);

    MCNAPI static ::Scripting::Result<
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>>,
        ::ScriptModuleMinecraft::ScriptCommandError,
        ::Scripting::InvalidArgumentError>
    queryActors(
        ::ActorSelectorType                                                      selectionType,
        ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options,
        ::Scripting::WeakLifetimeScope const&                                    scope,
        ::Dimension*                                                             dimension,
        ::Level&                                                                 level
    );

    MCNAPI static ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorIterator>>
    queryActors_V010(
        ::ActorSelectorType                                                      selectionType,
        ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options,
        ::Scripting::WeakLifetimeScope const&                                    scope,
        ::Dimension*                                                             dimension,
        ::Level&                                                                 level
    );

    MCNAPI static ::Scripting::Result<
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>>,
        ::ScriptModuleMinecraft::ScriptCommandError,
        ::Scripting::InvalidArgumentError>
    queryPlayers(
        ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options,
        ::Scripting::WeakLifetimeScope const&                                    scope,
        ::Dimension*                                                             dimension,
        ::Level&                                                                 level
    );

    MCNAPI static ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerIterator>>
    queryPlayers_V010(
        ::std::optional<::ScriptModuleMinecraft::ScriptActorQueryOptions> const& options,
        ::Scripting::WeakLifetimeScope const&                                    scope,
        ::Dimension*                                                             dimension,
        ::Level&                                                                 level
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
