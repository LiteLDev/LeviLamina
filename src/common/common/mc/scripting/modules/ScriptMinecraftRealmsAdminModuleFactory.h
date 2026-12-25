#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_factory/scripting/GenericModuleBindingFactory.h"

// auto generated forward declare list
// clang-format off
class IScriptDedicatedServerUtils;
class ServerLevel;
#if !defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

class ScriptMinecraftRealmsAdminModuleFactory : public ::Scripting::GenericModuleBindingFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke18308;
    ::ll::UntypedStorage<8, 8> mUnk96c09f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMinecraftRealmsAdminModuleFactory(::ServerLevel*, ::IScriptDedicatedServerUtils*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMinecraftRealmsAdminModuleFactory& operator=(ScriptMinecraftRealmsAdminModuleFactory const&);
    ScriptMinecraftRealmsAdminModuleFactory();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID const& ModuleUUID();
#endif
    // NOLINTEND
};
