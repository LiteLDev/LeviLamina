#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/scripting/ScriptPackConfiguration.h"
#include "mc/server/commands/CommandsRegistryConfiguration.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraftNet { struct ScriptNetModuleConfig; }
#if defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class ScriptPackConfigurationManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Core::PathBuffer<::std::string>> const       mConfigDirectory;
    ::std::unordered_map<::std::string, ::ScriptPackConfiguration> mPackConfigurations;
    ::ScriptPackConfiguration                                      mDefaultPackConfiguration;
    ::std::optional<::CommandsRegistryConfiguration>               mCommandsRegistryConfiguration;
    ::std::optional<uint>                                          mSentryMaxEventsPerWindow;
    ::std::optional<::std::chrono::seconds>                        mSentryRateLimitWindow;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPackConfigurationManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPackConfigurationManager(::ScriptPackConfigurationManager const&);

    MCNAPI explicit ScriptPackConfigurationManager(::std::optional<::Core::PathBuffer<::std::string>> configDirectory);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::CommandsRegistryConfiguration> const& getCommandsRegistryConfiguration() const;

    MCNAPI ::ScriptPackConfiguration& getDefaultPackConfiguration();
#endif

    MCNAPI ::ScriptModuleMinecraftNet::ScriptNetModuleConfig
    getNetModuleConfig(::std::string const& packIdentifier) const;

    MCNAPI ::ScriptPackConfiguration const& getPackConfiguration(::std::string const& packIdentifier) const;

#if defined(LL_PLAT_S)
    MCNAPI void loadConfigs(::cereal::ReflectionCtx const& ctx);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPackConfigurationManager& operator=(ScriptPackConfigurationManager const&);
    ScriptPackConfigurationManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptPackConfigurationManager const&);

    MCNAPI void* $constructor(::std::optional<::Core::PathBuffer<::std::string>> configDirectory);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
