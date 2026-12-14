#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/local_server_launcher/IServerInstanceBuilder.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/ForceBlockNetworkIdsAreHashes.h"

// auto generated forward declare list
// clang-format off
class EducationOptions;
class LevelData;
class LevelSettings;
class LevelStorage;
class ResourcePackManager;
class Scheduler;
class ServerInstance;
namespace Core { class FileStorageArea; }
namespace Editor { struct EditorInitParams; }
namespace LocalServerLauncher::Impl { struct ServerDependencies; }
namespace ServerInitialization { class IServerInitializer; }
namespace ServerInitialization { struct ServerInitResult; }
struct NetworkSettingOptions;
struct PlayerMovementSettings;
struct ScriptSettings;
// clang-format on

namespace LocalServerLauncher::Impl {

class ServerInstanceBuilderImpl : public ::LocalServerLauncher::IServerInstanceBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(352, 344)> mDependencies;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::ServerInstance> createInstance() /*override*/;

    virtual ::ServerInitialization::ServerInitResult initializeServer(
        ::ServerInstance&                                                            serverInstance,
        ::std::unique_ptr<::ServerInitialization::IServerInitializer>                initializer,
        ::std::string const&                                                         levelIdCapture,
        ::std::string const&                                                         levelName,
        ::LevelSettings const&                                                       settings,
        ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> createLevelStorageCallback,
        ::Bedrock::NotNullNonOwnerPtr<::LevelData>                                   data,
        ::std::unique_ptr<::EducationOptions>                                        educationOptions,
        ::ResourcePackManager&                                                       clientResourcePackManager,
        ::ResourcePackManager&                                                       serverResourcePackManager,
        bool                                                                         enableWorldSessionEndPoint,
        ::std::shared_ptr<::Core::FileStorageArea>                                   storageAreaForLevel,
        ::NetworkSettingOptions const&                                               networkSettings,
        ::PlayerMovementSettings const&                                              playerMovementSettings,
        ::ScriptSettings&&                                                           scriptSettings,
        float                                                                        worldSizeMB,
        ::ForceBlockNetworkIdsAreHashes                                              blockNetworkIdsAreHashes,
        ::std::unique_ptr<::Editor::EditorInitParams>                                editorInitParams
    ) /*override*/;

    virtual ~ServerInstanceBuilderImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerInstanceBuilderImpl(::LocalServerLauncher::Impl::ServerDependencies&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInstanceBuilderImpl();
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
    MCNAPI ::std::unique_ptr<::ServerInstance> $createInstance();

    MCNAPI ::ServerInitialization::ServerInitResult $initializeServer(
        ::ServerInstance&                                                            serverInstance,
        ::std::unique_ptr<::ServerInitialization::IServerInitializer>                initializer,
        ::std::string const&                                                         levelIdCapture,
        ::std::string const&                                                         levelName,
        ::LevelSettings const&                                                       settings,
        ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> createLevelStorageCallback,
        ::Bedrock::NotNullNonOwnerPtr<::LevelData>                                   data,
        ::std::unique_ptr<::EducationOptions>                                        educationOptions,
        ::ResourcePackManager&                                                       clientResourcePackManager,
        ::ResourcePackManager&                                                       serverResourcePackManager,
        bool                                                                         enableWorldSessionEndPoint,
        ::std::shared_ptr<::Core::FileStorageArea>                                   storageAreaForLevel,
        ::NetworkSettingOptions const&                                               networkSettings,
        ::PlayerMovementSettings const&                                              playerMovementSettings,
        ::ScriptSettings&&                                                           scriptSettings,
        float                                                                        worldSizeMB,
        ::ForceBlockNetworkIdsAreHashes                                              blockNetworkIdsAreHashes,
        ::std::unique_ptr<::Editor::EditorInitParams>                                editorInitParams
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace LocalServerLauncher::Impl
