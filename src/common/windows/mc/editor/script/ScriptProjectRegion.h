#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ProjectRegion; }
namespace Editor::ScriptModule { class ScriptProjectRegionPlayerService; }
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { struct ScriptActorSpawnError; }
namespace ScriptModuleMinecraft { struct ScriptInvalidActorError; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { struct NumberRange; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct Bounds;
// clang-format on

namespace Editor::ScriptModule {

class ScriptProjectRegion : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptProjectRegion> {
public:
    // ScriptProjectRegion inner types define
    using SpawnEntityResult = ::Scripting::Result<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>,
        ::ScriptModuleMinecraft::ScriptInvalidActorError,
        ::Scripting::InvalidArgumentError,
        ::ScriptModuleMinecraft::ScriptActorSpawnError,
        ::Scripting::Error>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk61c9df;
    ::ll::UntypedStorage<8, 8>  mUnk6ef5bb;
    ::ll::UntypedStorage<8, 16> mUnkc1364f;
    ::ll::UntypedStorage<8, 64> mUnkcb39b0;
    ::ll::UntypedStorage<8, 16> mUnkf7186f;
    ::ll::UntypedStorage<8, 24> mUnkfec2dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptProjectRegion();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptProjectRegion(
        ::WeakRef<::Editor::ProjectRegion>                        region,
        ::Editor::ScriptModule::ScriptProjectRegionPlayerService* owner,
        ::Scripting::WeakLifetimeScope const&                     scope
    );

    MCNAPI ::Scripting::Error _getInvalidRegionError() const;

    MCNAPI ::Scripting::Error _getLocationError(::Vec3 const& location) const;

    MCNAPI void _handleBoundsChange(::Bounds const&);

    MCNAPI ::std::string getId() const;

    MCNAPI ::Scripting::Result_deprecated<bool> isAirBlock(::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<bool> isBlockWaterlogged(::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<bool> isLiquidBlock(::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<bool> isLocationAvailable(::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<bool> isSolidBlock(::Vec3 const& location) const;

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> requestExpandToContain(
        ::Scripting::NumberRange const&   xExtents,
        ::Scripting::NumberRange const&   zExtents,
        ::Scripting::ScriptObjectFactory& factory
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> requestExtentsUpdate(
        ::Scripting::NumberRange const&   xExtents,
        ::Scripting::NumberRange const&   zExtents,
        ::Scripting::ScriptObjectFactory& factory
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptProjectRegion(::Editor::ScriptModule::ScriptProjectRegion&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectRegion& operator=(ScriptProjectRegion const&);
    ScriptProjectRegion();
    ScriptProjectRegion(ScriptProjectRegion const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::WeakRef<::Editor::ProjectRegion>                        region,
        ::Editor::ScriptModule::ScriptProjectRegionPlayerService* owner,
        ::Scripting::WeakLifetimeScope const&                     scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
