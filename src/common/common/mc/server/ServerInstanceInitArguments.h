#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/network/ConnectionDefinition.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/TextProcessorInitParams.h"
#include "mc/server/config/server_configuration/ServerConfigurationJoinInfo.h"
#include "mc/world/gamemode/entity_attack/ValidationSettings.h"
#include "mc/world/level/ForceBlockNetworkIdsAreHashes.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"

// auto generated forward declare list
// clang-format off
class AutomationBehaviorTreeGroup;
class BehaviorFactory;
class CDNConfig;
class CommandManager;
class DebugEndPoint;
class EducationOptions;
class EntitySystemsManager;
class Experiments;
class IEducationOptions;
class IMinecraftEventing;
class IResourcePackRepository;
class ItemRegistryRef;
class LevelCrashDumpManager;
class LevelData;
class LevelEventCoordinator;
class LevelSettings;
class LevelSoundManager;
class LevelStorage;
class LinkedAssetValidator;
class Minecraft;
class PauseManager;
class ResourcePackManager;
class Scheduler;
class ScriptPackSettingsCache;
class ServerLevel;
class ServerNetworkSystem;
class ServerTextSettings;
class TextFilteringProcessor;
class Timer;
struct PlayerMovementSettings;
struct ScriptSettings;
namespace Core { class FileStorageArea; }
namespace Editor { class IEditorManager; }
namespace ServerInitialization { class IServerInitializer; }
// clang-format on

struct ServerInstanceInitArguments {
public:
    // ServerInstanceInitArguments inner types declare
    // clang-format off
    struct CreateLevelArguments;
    struct CreateMinecraftArguments;
    struct CreateNetworkSystemArguments;
    struct HostMultiplayerArguments;
    // clang-format on

    // ServerInstanceInitArguments inner types define
    struct CreateLevelArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 24, ::WeakRef<::EntityContext>>                    mLevelEntity;
        ::ll::TypedStorage<1, 1, bool>                                           mUseClientSideGeneration;
        ::ll::TypedStorage<1, 1, bool>                                           mInitLevelWithBlockNetworkIdsAreHashes;
        ::ll::TypedStorage<4, 8, ::EntityAttack::ValidationSettings>             mEntityAttackValidationSettings;
        ::ll::TypedStorage<8, 8, ::ItemRegistryRef&&>                            mServerItemRegistry;
        ::ll::TypedStorage<8, 16, ::Bedrock::UniqueOwnerPointer<::LevelStorage>> mStorage;
        ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>> mValidator;
        ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::LevelData>>         mLevelData;
        ::ll::TypedStorage<1, 1, bool>                                                mIsTrialMode;
        ::ll::TypedStorage<8, 8, ::std::unique_ptr<::CommandManager>>                 mCommandManager;
        ::ll::TypedStorage<4, 24, ::TickingAreaLimitPolicy>                           mTickingAreaLimitPolicy;
        ::ll::TypedStorage<
            8,
            16,
            ::brstd::function_ref<
                ::std::unique_ptr<::LevelSoundManager>(::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator>, bool)>>
            mCreateLevelSoundManager;
        ::ll::TypedStorage<8, 16, ::brstd::function_ref<::std::unique_ptr<::LevelCrashDumpManager>()>>
            mCreateLevelCrashDumpManager;
        ::ll::TypedStorage<
            8,
            16,
            ::brstd::function_ref<::OwnerPtr<::EntitySystemsManager>(::StackRefResult<::PauseManager>)>>
            mCreateEntitySystemsManager;
        ::ll::TypedStorage<
            8,
            16,
            ::brstd::function_ref<::std::unique_ptr<::AutomationBehaviorTreeGroup>(::BehaviorFactory&)>>
            mCreateAutomationTree;
        // NOLINTEND

    public:
        // prevent constructor by default
        CreateLevelArguments& operator=(CreateLevelArguments const&);
        CreateLevelArguments(CreateLevelArguments const&);
        CreateLevelArguments();
    };

    struct CreateMinecraftArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 8, ::Timer&>                                         mSimTimer;
        ::ll::TypedStorage<8, 8, ::Timer&>                                         mRealTimer;
        ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::IEducationOptions>> mEducationOptions;
        // NOLINTEND

    public:
        // prevent constructor by default
        CreateMinecraftArguments& operator=(CreateMinecraftArguments const&);
        CreateMinecraftArguments(CreateMinecraftArguments const&);
        CreateMinecraftArguments();
    };

    struct CreateNetworkSystemArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 8, ::Scheduler&> mScheduler;
        // NOLINTEND

    public:
        // prevent constructor by default
        CreateNetworkSystemArguments& operator=(CreateNetworkSystemArguments const&);
        CreateNetworkSystemArguments(CreateNetworkSystemArguments const&);
        CreateNetworkSystemArguments();
    };

    struct HostMultiplayerArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 8, ::std::unique_ptr<::ServerLevel>>                      mServerLevel;
        ::ll::TypedStorage<8, 32, ::OwnerPtr<::EntityContext>>                          mLevelEntity;
        ::ll::TypedStorage<8, 64, ::std::unordered_map<::PackIdVersion, ::std::string>> mPackIdToContentKey;
        ::ll::TypedStorage<8, 8, ::ConnectionDefinition const&>                         mConnectionDefinition;
        ::ll::TypedStorage<8, 8, ::TextFilteringProcessor&>                             mTextFilteringProcessor;
        ::ll::TypedStorage<8, 16, ::std::shared_ptr<::ScriptPackSettingsCache>>         mPackSettingsCache;
        // NOLINTEND

    public:
        // prevent constructor by default
        HostMultiplayerArguments& operator=(HostMultiplayerArguments const&);
        HostMultiplayerArguments(HostMultiplayerArguments const&);
        HostMultiplayerArguments();
    };

    using CreateLevelCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>;

    using CreateMinecraftCallback = ::brstd::function_ref<
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>;

    using CreateNetworkSystemCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&) const,
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>;

    using HostMultiplayerCallback =
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>;

    using RegisterServerInstanceHandlerCallback = ::brstd::function_ref<void() const, void()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 32, ::std::string>                                                  mLevelId;
    ::ll::TypedStorage<8, 32, ::std::string>                                                  mLevelName;
    ::ll::TypedStorage<8, 32, ::std::string>                                                  mServerName;
    ::ll::TypedStorage<8, 8, ::LevelSettings&&>                                               mLevelSettings;
    ::ll::TypedStorage<8, 376, ::ServerConfiguration::ServerConfigurationJoinInfo>            mServerJoinInfo;
    ::ll::TypedStorage<8, 128, ::Social::Events::ServerTelemetryData>                         mServerTelemetryData;
    ::ll::TypedStorage<4, 20, ::ConnectionDefinition>                                         mConnectionDefinition;
    ::ll::TypedStorage<8, 8, ::IMinecraftEventing&>                                           mEventing;
    ::ll::TypedStorage<8, 8, ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const&> mResourcePackRepository;
    ::ll::TypedStorage<8, 8, ::ResourcePackManager&> mClientResourcePackManager;
    ::ll::TypedStorage<8, 64, ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)>>
                                                                                  mCreateLevelStorageCallback;
    ::ll::TypedStorage<8, 8, ::std::string const&>                                mBasePath;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::LevelData>>         mLevelData;
    ::ll::TypedStorage<1, 1, bool>                                                mIsTrialMode;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::EducationOptions>>               mEducationOptions;
    ::ll::TypedStorage<8, 8, ::ResourcePackManager*>                              mLocalServerResourcePackManager;
    ::ll::TypedStorage<8, 64, ::std::function<void()>>                            mCriticalSaveCallback;
    ::ll::TypedStorage<8, 64, ::std::function<void()>>                            mCompactionCallback;
    ::ll::TypedStorage<8, 8, ::DebugEndPoint*>                                    mDebugEndPoint;
    ::ll::TypedStorage<1, 1, bool>                                                mEnableWorldSessionEndPoint;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::Core::FileStorageArea>>         mStorageAreaForLevel;
    ::ll::TypedStorage<1, 1, bool>                                                mEnableItemStackNetManager;
    ::ll::TypedStorage<1, 1, bool>                                                mEnableItemTransactionLogger;
    ::ll::TypedStorage<1, 1, bool>                                                mEnableRealmsStories;
    ::ll::TypedStorage<8, 8, ::std::optional<::PlayerMovementSettings>&&>         mPlayerMovementSettings;
    ::ll::TypedStorage<4, 8, ::EntityAttack::ValidationSettings>                  mEntityAttackValidationSettings;
    ::ll::TypedStorage<8, 8, ::ScriptSettings&&>                                  mScriptSettings;
    ::ll::TypedStorage<4, 24, ::TickingAreaLimitPolicy>                           mTickingAreaLimitPolicy;
    ::ll::TypedStorage<8, 8, ::Experiments const&>                                mLevelExperiments;
    ::ll::TypedStorage<4, 4, float>                                               mWorldSizeMB;
    ::ll::TypedStorage<1, 2, ::std::optional<bool>>                               mClientSideGenerationEnabled;
    ::ll::TypedStorage<1, 1, ::ForceBlockNetworkIdsAreHashes>                     mBlockNetworkIdsAreHashes;
    ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::CDNConfig>>            mCdnConfig;
    ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::ServerTextSettings>>   mServerTextSettings;
    ::ll::TypedStorage<8, 272, ::TextProcessorInitParams>                         mTextProcessorInitParams;
    ::ll::TypedStorage<1, 2, ::std::optional<bool>>                               mDisableClientVibrantVisuals;
    ::ll::TypedStorage<8, 64, ::brstd::move_only_function<bool() const>>          mShouldDisableNetworkOnSuspend;
    ::ll::TypedStorage<1, 1, bool>                                                mEnableChatLogFile;
    ::ll::TypedStorage<8, 40, ::std::optional<::Core::PathBuffer<::std::string>>> mChatLogPathOverride;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::ServerInitialization::IServerInitializer>> mServerInitializer;
    ::ll::TypedStorage<
        8,
        16,
        ::brstd::function_ref<
            ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
            ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>>
        mCreateMinecraft;
    ::ll::TypedStorage<
        8,
        16,
        ::brstd::function_ref<
            ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
            ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>>
        mCreateLevel;
    ::ll::TypedStorage<
        8,
        16,
        ::brstd::function_ref<
            ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)
                const,
            ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>>
        mCreateNetworkSystem;
    ::ll::TypedStorage<
        8,
        16,
        ::brstd::function_ref<
            ::std::unique_ptr<::Editor::IEditorManager>() const,
            ::std::unique_ptr<::Editor::IEditorManager>()>>
                                                                           mCreateEditorManager;
    ::ll::TypedStorage<8, 16, ::brstd::function_ref<void() const, void()>> mRegisterServerInstanceHandler;
    ::ll::TypedStorage<
        8,
        64,
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>>
        mHostMultiplayer;
    // NOLINTEND

public:
    // prevent constructor by default
    ServerInstanceInitArguments& operator=(ServerInstanceInitArguments const&);
    ServerInstanceInitArguments(ServerInstanceInitArguments const&);
    ServerInstanceInitArguments();
};
