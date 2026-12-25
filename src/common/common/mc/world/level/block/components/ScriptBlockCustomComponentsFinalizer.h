#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"

// auto generated forward declare list
// clang-format off
class BlockCustomComponentsComponent;
class BlockType;
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
// clang-format on

class ScriptBlockCustomComponentsFinalizer {
public:
    // member variables
    // NOLINTBEGIN
    ::StackRefResult<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry> mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptBlockCustomComponentsFinalizer(
        ::StackRefResult<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>&& registry
    );
#endif

    MCNAPI ~ScriptBlockCustomComponentsFinalizer();

    MCNAPI void
    finalizeBlock(::BlockType& block, ::std::vector<::gsl::not_null<::BlockCustomComponentsComponent*>>& customComps);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptBlockCustomComponentsFinalizer(
        ::StackRefResult<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>&& registry
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockCustomComponentsFinalizer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::StackRefResult<::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry>&& registry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
