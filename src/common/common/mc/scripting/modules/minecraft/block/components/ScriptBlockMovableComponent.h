#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/block/components/BaseScriptBlockComponent.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
namespace Scripting { class Release; }
#endif
namespace Scripting { class WeakLifetimeScope; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
#endif
namespace Scripting { struct EnumBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockMovableComponent : public ::ScriptModuleMinecraft::BaseScriptBlockComponent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptBlockMovableComponent() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockMovableComponent(
        ::BlockSource&,
        ::BlockPos,
        ::Scripting::WeakLifetimeScope const&,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockMovableComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();
#endif

    MCNAPI static ::Scripting::EnumBinding bindMovementType();

    MCNAPI static ::Scripting::EnumBinding bindStickyType();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::Scripting::Release> overrideEnumVersion();

    MCNAPI static ::std::optional<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockMovableComponent>>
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
