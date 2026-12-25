#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class CustomCommandRegistry; }
namespace ScriptModuleMinecraft { class IScriptItemCustomComponentRegistry; }
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomDimensionRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomSpawnRulesRegistry; }
namespace ScriptModuleMinecraft { class ScriptCustomWorldClockRegistry; }
// clang-format on

struct ScriptModuleStartupEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::IScriptItemCustomComponentRegistry&  mItemComponentRegistry;
    ::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& mBlockComponentRegistry;
    ::ScriptModuleMinecraft::ScriptCustomSpawnRulesRegistry&      mSpawnRulesRegistry;
    ::ScriptModuleMinecraft::CustomCommandRegistry&               mCustomCommandRegistry;
    ::ScriptModuleMinecraft::ScriptCustomDimensionRegistry&       mCustomDimensionRegistry;
    ::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry&      mCustomWorldClockRegistry;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptModuleStartupEvent& operator=(ScriptModuleStartupEvent const&);
    ScriptModuleStartupEvent();
#endif
    // NOLINTEND
};
