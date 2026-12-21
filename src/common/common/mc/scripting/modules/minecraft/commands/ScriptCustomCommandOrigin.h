#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandSource.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomCommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptCustomCommandSource mSourceType;
    ::ll::UntypedStorage<8, 40>                        mSourceEntity;
    ::ll::UntypedStorage<8, 40>                        mInitiatorEntity;
    ::ll::UntypedStorage<8, 40>                        mSourceBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCustomCommandOrigin(::ScriptModuleMinecraft::ScriptCustomCommandOrigin const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptCustomCommandOrigin&
    operator=(::ScriptModuleMinecraft::ScriptCustomCommandOrigin&&);

#if defined(LL_PLAT_A)
    MCNAPI ScriptCustomCommandOrigin(::ScriptModuleMinecraft::ScriptCustomCommandOrigin&&);

    MCNAPI ::ScriptModuleMinecraft::ScriptCustomCommandOrigin&
    operator=(::ScriptModuleMinecraft::ScriptCustomCommandOrigin const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomCommandOrigin& operator=(ScriptCustomCommandOrigin const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomCommandOrigin const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomCommandOrigin&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
