#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class IScriptWorldBeforeEvents; }
namespace ScriptModuleMinecraft { class ScriptSystemBeforeEvents; }
namespace ScriptModuleMinecraftNet { class IScriptNetworkBeforeEvents; }
// clang-format on

template <typename T0>
class ScriptEventHandler {};

template <>
class ScriptEventHandler<::ScriptModuleMinecraft::IScriptWorldBeforeEvents> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk885d41;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptEventHandler& operator=(ScriptEventHandler const&);
    ScriptEventHandler();
#endif
    // NOLINTEND
};

template <>
class ScriptEventHandler<::ScriptModuleMinecraft::ScriptSystemBeforeEvents> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkfd2e51;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptEventHandler& operator=(ScriptEventHandler const&);
    ScriptEventHandler();
#endif
    // NOLINTEND
};

template <>
class ScriptEventHandler<::ScriptModuleMinecraftNet::IScriptNetworkBeforeEvents> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke0bd0b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptEventHandler& operator=(ScriptEventHandler const&);
    ScriptEventHandler();
#endif
    // NOLINTEND
};
