#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/commands/ParamStorageBase.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
namespace ScriptModuleMinecraft { class CommandClosureStorage; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ParamStorageBase; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ScriptModuleMinecraft::CommandClosureStorage>           mClosureStorage;
    ::std::vector<::std::unique_ptr<::ScriptModuleMinecraft::ParamStorageBase>> mParamStorage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~ScriptCustomCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptCustomCommand(
        ::std::shared_ptr<::ScriptModuleMinecraft::CommandClosureStorage>             closureStorage,
        ::std::vector<::std::unique_ptr<::ScriptModuleMinecraft::ParamStorageBase>>&& paramStorage
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomCommand(
        ::std::shared_ptr<::ScriptModuleMinecraft::CommandClosureStorage>             closureStorage,
        ::std::vector<::std::unique_ptr<::ScriptModuleMinecraft::ParamStorageBase>>&& paramStorage
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomCommand();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool* getParamStorageIsSet(::Command* cmd, int index);

    MCNAPI static void* getParamStorageValue(::Command* cmd, int index);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::CommandClosureStorage>             closureStorage,
        ::std::vector<::std::unique_ptr<::ScriptModuleMinecraft::ParamStorageBase>>&& paramStorage
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
