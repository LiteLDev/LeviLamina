#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptCustomComponentRegistry.h"
#if defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/ScriptServerStateMonitor.h"
#endif
#include "mc/scripting/modules/minecraft/items/IScriptItemCustomComponentReader.h"
#include "mc/scripting/modules/minecraft/items/IScriptItemCustomComponentWriter.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventListener;
namespace cereal { struct ReflectionCtx; }
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class IScriptItemCustomComponentRegistry : public ::ScriptModuleMinecraft::IScriptItemCustomComponentReader,
                                           public ::ScriptModuleMinecraft::IScriptItemCustomComponentWriter,
                                           public ::ScriptModuleMinecraft::ScriptCustomComponentRegistry {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ScriptDeferredEventListener& getEventListener() = 0;

    virtual void setCerealContext(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    virtual ~IScriptItemCustomComponentRegistry() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IScriptItemCustomComponentRegistry(::ServerScriptManagerEvents& events);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptItemCustomComponentRegistry();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
