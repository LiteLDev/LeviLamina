#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/scripting/modules/minecraft/ScriptCustomComponentParameterCacheHandle.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1>
class ScriptCustomComponentToExecute {};

template <>
class ScriptCustomComponentToExecute<::WeakRef<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface>, void> {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface> mComponent;
    ::ScriptModuleMinecraft::ScriptCustomComponentParameterCacheHandle     mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCustomComponentToExecute(
        ::WeakRef<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface>,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCacheHandle
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomComponentToExecute();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
