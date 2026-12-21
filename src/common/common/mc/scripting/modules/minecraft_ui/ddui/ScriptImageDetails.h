#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptImageDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk122474;
    ::ll::UntypedStorage<8, 40> mUnk6bb706;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptImageDetails();

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::ScriptModuleMinecraftServerUI::ScriptImageDetails const& other) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptImageDetails&
    operator=(::ScriptModuleMinecraftServerUI::ScriptImageDetails&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptImageDetails& operator=(ScriptImageDetails const&);
    ScriptImageDetails();
    ScriptImageDetails(ScriptImageDetails const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
