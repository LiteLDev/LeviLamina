#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandParamType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCustomCommandParamInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                         mName;
    ::ScriptModuleMinecraft::ScriptCustomCommandParamType mParamType;
    ::std::optional<::std::string>                        mEnumName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptCustomCommandParamInterface();

    MCNAPI ::ScriptModuleMinecraft::ScriptCustomCommandParamInterface&
    operator=(::ScriptModuleMinecraft::ScriptCustomCommandParamInterface const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomCommandParamInterface();
    ScriptCustomCommandParamInterface(ScriptCustomCommandParamInterface const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
