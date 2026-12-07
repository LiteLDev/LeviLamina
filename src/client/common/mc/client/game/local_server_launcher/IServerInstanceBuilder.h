#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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
struct NetworkSettingOptions;
struct PlayerMovementSettings;
struct ScriptSettings;
namespace Core { class FileStorageArea; }
namespace Editor { struct EditorInitParams; }
namespace ServerInitialization { class IServerInitializer; }
namespace ServerInitialization { struct ServerInitResult; }
// clang-format on

namespace LocalServerLauncher {

class IServerInstanceBuilder {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IServerInstanceBuilder() = default;

    virtual ::std::unique_ptr<::ServerInstance> createInstance() = 0;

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
    ) = 0;
    // NOLINTEND
};

} // namespace LocalServerLauncher
