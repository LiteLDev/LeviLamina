#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/block/components/BaseScriptBlockComponent.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace ScriptModuleMinecraft { struct ScriptLocationInUnloadedChunkError; }
namespace ScriptModuleMinecraft { struct ScriptLocationOutOfWorldBoundsError; }
#if defined(LL_PLAT_A)
namespace Scripting { class Release; }
#endif
namespace Scripting { class WeakLifetimeScope; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
namespace Scripting { template <typename T0, typename... T1> class Result; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockPrecipitationInteractionsComponent : public ::ScriptModuleMinecraft::BaseScriptBlockComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptBlockPrecipitationInteractionsComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result<
        bool,
        ::ScriptModuleMinecraft::ScriptLocationInUnloadedChunkError,
        ::ScriptModuleMinecraft::ScriptLocationOutOfWorldBoundsError>
    accumulatesSnow() const;

    MCNAPI ::Scripting::Result<
        bool,
        ::ScriptModuleMinecraft::ScriptLocationInUnloadedChunkError,
        ::ScriptModuleMinecraft::ScriptLocationOutOfWorldBoundsError>
    isSnowLoggable() const;

    MCNAPI ::Scripting::Result<
        bool,
        ::ScriptModuleMinecraft::ScriptLocationInUnloadedChunkError,
        ::ScriptModuleMinecraft::ScriptLocationOutOfWorldBoundsError>
    obstructsRain() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockPrecipitationInteractionsComponent(
        ::BlockSource&,
        ::BlockPos,
        ::Scripting::WeakLifetimeScope const&,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockPrecipitationInteractionsComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::std::optional<::Scripting::Release> overrideEnumVersion();

    MCNAPI static ::std::optional<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockPrecipitationInteractionsComponent>>
    tryCreate(::BlockSource& region, ::BlockPos position, ::Scripting::WeakLifetimeScope const& scope);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static char const*& ComponentId();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
