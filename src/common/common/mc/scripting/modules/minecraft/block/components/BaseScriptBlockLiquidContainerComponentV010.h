#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/block/ScriptFluidType.h"
#include "mc/scripting/modules/minecraft/block/components/BaseScriptBlockActorComponent.h"
#include "mc/world/level/block/CauldronLiquidType.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class CauldronBlock;
class CauldronBlockActor;
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace ScriptModuleMinecraft {

class BaseScriptBlockLiquidContainerComponentV010 : public ::ScriptModuleMinecraft::BaseScriptBlockActorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::CauldronLiquidType                     mLiquidType;
    ::ScriptModuleMinecraft::ScriptFluidType mFluidType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::Result_deprecated<void> setFillLevel(int level);

    virtual bool _isValid() const /*override*/;

    virtual ~BaseScriptBlockLiquidContainerComponentV010() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseScriptBlockLiquidContainerComponentV010(
        ::BlockActor&                            blockActor,
        ::BlockSource&                           region,
        ::BlockPos                               position,
        ::Scripting::WeakLifetimeScope const&    scope,
        ::CauldronLiquidType                     type,
        ::std::string const&                     id,
        ::ScriptModuleMinecraft::ScriptFluidType fluidtype
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI BaseScriptBlockLiquidContainerComponentV010(
        ::ScriptModuleMinecraft::BaseScriptBlockLiquidContainerComponentV010 const&
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _isValidLiquid() const;

    MCNAPI ::CauldronBlock const* _tryGetCauldronBlock() const;

    MCNAPI ::CauldronBlockActor* _tryGetCauldronBlockActor();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseScriptBlockLiquidContainerComponentV010(
        ::BlockActor&                            blockActor,
        ::BlockSource&                           region,
        ::BlockPos                               position,
        ::Scripting::WeakLifetimeScope const&    scope,
        ::CauldronLiquidType                     type,
        ::std::string const&                     id,
        ::ScriptModuleMinecraft::ScriptFluidType fluidtype
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseScriptBlockLiquidContainerComponentV010& operator=(BaseScriptBlockLiquidContainerComponentV010 const&);
    BaseScriptBlockLiquidContainerComponentV010();
#endif

#if defined(LL_PLAT_A)
    BaseScriptBlockLiquidContainerComponentV010();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::ScriptFluidType
    _getActualCauldronLiquidType(::BlockActor& blockActor, ::BlockSource& region, ::BlockPos position);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockActor&                            blockActor,
        ::BlockSource&                           region,
        ::BlockPos                               position,
        ::Scripting::WeakLifetimeScope const&    scope,
        ::CauldronLiquidType                     type,
        ::std::string const&                     id,
        ::ScriptModuleMinecraft::ScriptFluidType fluidtype
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::BaseScriptBlockLiquidContainerComponentV010 const&);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $setFillLevel(int level);

    MCNAPI bool $_isValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
