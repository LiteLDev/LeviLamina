#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPermissionLevel.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptCustomCommandParamInterface; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCustomCommandInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                              mName;
    ::std::string                                                                              mDescription;
    ::CommandPermissionLevel                                                                   mPermissionLevel;
    ::std::optional<bool>                                                                      mCheatsRequired;
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptCustomCommandParamInterface>> mMandatoryParams;
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptCustomCommandParamInterface>> mOptionalParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCustomCommandInterface(::ScriptModuleMinecraft::ScriptCustomCommandInterface const&);

    MCNAPI ~ScriptCustomCommandInterface();

    MCNAPI bool operator==(::ScriptModuleMinecraft::ScriptCustomCommandInterface const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomCommandInterface& operator=(ScriptCustomCommandInterface const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomCommandInterface const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
