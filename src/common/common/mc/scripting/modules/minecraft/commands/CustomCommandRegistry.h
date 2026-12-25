#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ClosureGeneric.h"
#include "mc/scripting/modules/minecraft/ScriptServerStateMonitor.h"
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandInterface.h"

// auto generated forward declare list
// clang-format off
class CommandRegistry;
namespace ScriptModuleMinecraft { class CommandClosureStorage; }
namespace ScriptModuleMinecraft { struct ScriptCustomCommandError; }
namespace ScriptModuleMinecraft { struct ScriptCustomCommandResult; }
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class CustomCommandRegistry : public ::ScriptModuleMinecraft::ScriptServerStateMonitor {
public:
    // CustomCommandRegistry inner types declare
    // clang-format off
    struct PendingRegistrations;
    // clang-format on

    // CustomCommandRegistry inner types define
    struct PendingRegistrations {
    public:
        // PendingRegistrations inner types declare
        // clang-format off
        struct CommandData;
        // clang-format on

        // PendingRegistrations inner types define
        using CommandMap = ::std::unordered_map<
            ::std::string,
            ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations::CommandData>;

        using EnumNameValuesMap = ::std::unordered_map<::std::string, ::std::vector<::std::string>>;

#if !defined(LL_PLAT_A)
        using EnumValues = ::std::vector<::std::string>;
#endif

        struct CommandData {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::optional<::std::string>                        mAliasOpt;
            ::ScriptModuleMinecraft::ScriptCustomCommandInterface mCommandInterface;
            ::Scripting::ClosureGeneric<::std::optional<::ScriptModuleMinecraft::ScriptCustomCommandResult>> mClosure;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
            MCNAPI ~CommandData();
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
            MCNAPI void $destructor();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                     mNamespace;
        ::std::unordered_map<::std::string, ::std::vector<::std::string>> mEnums;
        ::std::unordered_map<
            ::std::string,
            ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations::CommandData>
            mCommands;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingRegistrations();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandRegistry& mCommandRegistry;
    ::std::unordered_map<::std::string, ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations>
        mPendingRegistrationsByPack;
    ::std::unordered_map<::std::string, ::std::shared_ptr<::ScriptModuleMinecraft::CommandClosureStorage>>
                                                    mRegisteredClosures;
    ::std::vector<::std::unique_ptr<::std::string>> mEnumNameStorage;
    ::std::unordered_set<::std::string>             mClaimedAliases;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomCommandRegistry() /*override*/;

    virtual void _onScriptInitializationComplete() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CustomCommandRegistry(::ServerScriptManagerEvents& events, ::CommandRegistry& commandRegistry);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations&
    _getOrCreatePendingRegistrationsForPack(::std::string const& packUUID, ::std::string_view newNamespace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations&
    _getOrCreatePendingRegistrationsForPack(::std::string const& packUUID, ::std::string_view const newNamespace);
#endif

    MCNAPI ::std::optional<::std::string> _tryClaimAlias(::std::string const& commandName);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::ScriptModuleMinecraft::ScriptCustomCommandError> _checkNamespaceConsistency(
        ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations const& registrations,
        ::std::string_view const                                                    newNamespace
    ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomCommandRegistry& operator=(CustomCommandRegistry const&);
    CustomCommandRegistry();
    CustomCommandRegistry(CustomCommandRegistry const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::ScriptModuleMinecraft::ScriptCustomCommandError> _checkNamespaceConsistency(
        ::ScriptModuleMinecraft::CustomCommandRegistry::PendingRegistrations const& registrations,
        ::std::string_view                                                          newNamespace
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerScriptManagerEvents& events, ::CommandRegistry& commandRegistry);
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
    MCNAPI void $_onScriptInitializationComplete();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
