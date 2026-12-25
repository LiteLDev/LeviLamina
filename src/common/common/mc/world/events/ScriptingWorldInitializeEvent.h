#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleMinecraft { class IScriptItemCustomComponentRegistry; }
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
// clang-format on

struct ScriptingWorldInitializeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLevel&                                                mLevel;
    ::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& mBlockCustomComponentRegistry;
    ::ScriptModuleMinecraft::IScriptItemCustomComponentRegistry&  mItemCustomComponentRegistry;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptingWorldInitializeEvent& operator=(ScriptingWorldInitializeEvent const&);
    ScriptingWorldInitializeEvent();
#endif
    // NOLINTEND
};
