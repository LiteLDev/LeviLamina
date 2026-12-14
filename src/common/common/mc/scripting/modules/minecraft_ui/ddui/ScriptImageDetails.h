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
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::ScriptModuleMinecraftServerUI::ScriptImageDetails const& other) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptImageDetails();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptImageDetails&
    operator=(::ScriptModuleMinecraftServerUI::ScriptImageDetails&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptImageDetails& operator=(ScriptImageDetails const&);
    ScriptImageDetails();
#endif

#if defined(LL_PLAT_A)
    ScriptImageDetails& operator=(ScriptImageDetails const&);
    ScriptImageDetails();
    ScriptImageDetails(ScriptImageDetails const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
