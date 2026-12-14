#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace ScriptModuleMinecraft { class ScriptBlockPermutation; }
namespace ScriptModuleMinecraft { class ScriptBlockType; }
namespace ScriptModuleMinecraft { class ScriptBlockVolumeBase; }
namespace ScriptModuleMinecraft { class ScriptListBlockVolume; }
namespace ScriptModuleMinecraft { struct ScriptBlockFillOptions; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockFiller {
public:
    // member variables
    // NOLINTBEGIN
    bool                                       mIgnoreChunkBoundErrors;
    ::ScriptModuleMinecraft::ScriptBlockFilter mBlockFilter;
    ::gsl::not_null<::Dimension*>              mDimension;
    ::Scripting::WeakLifetimeScope             mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptBlockFiller(
        ::ScriptModuleMinecraft::ScriptBlockFillOptions const& options,
        ::gsl::not_null<::Dimension*>                          dimension,
        ::Scripting::WeakLifetimeScope                         scope
    );
#endif

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptListBlockVolume>>
    fillBlocks(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const& volume,
        ::std::variant<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockType>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockPermutation>> const& block
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockFiller(
        ::ScriptModuleMinecraft::ScriptBlockFillOptions const& options,
        ::gsl::not_null<::Dimension*>                          dimension,
        ::Scripting::WeakLifetimeScope                         scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockFiller();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptBlockFillOptions const& options,
        ::gsl::not_null<::Dimension*>                          dimension,
        ::Scripting::WeakLifetimeScope                         scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
