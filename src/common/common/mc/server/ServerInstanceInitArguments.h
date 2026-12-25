#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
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
class EntityContext;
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
namespace Core { class FileStorageArea; }
#if !defined(LL_PLAT_A)
namespace Editor { class IEditorManager; }
#endif
namespace ServerInitialization { class IServerInitializer; }
struct PlayerMovementSettings;
struct ScriptSettings;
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
#if !defined(LL_PLAT_A)
    using CreateLevelCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>;
#endif
#if defined(LL_PLAT_A)
    using CreateLevelCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>;
#endif

#if !defined(LL_PLAT_A)
    using CreateMinecraftCallback = ::brstd::function_ref<
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>;
#endif
#if defined(LL_PLAT_A)
    using CreateMinecraftCallback = ::brstd::function_ref<
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>;
#endif

#if !defined(LL_PLAT_A)
    using CreateNetworkSystemCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&) const,
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>;
#endif
#if defined(LL_PLAT_A)
    using CreateNetworkSystemCallback = ::brstd::function_ref<
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&) const,
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>;
#endif

#if !defined(LL_PLAT_A)
    using HostMultiplayerCallback =
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>;
#endif
#if defined(LL_PLAT_A)
    using HostMultiplayerCallback =
        ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const>;
#endif

#if !defined(LL_PLAT_A)
    using RegisterServerInstanceHandlerCallback = ::brstd::function_ref<void() const, void()>;
#endif
#if defined(LL_PLAT_A)
    using RegisterServerInstanceHandlerCallback = ::brstd::function_ref<void() const, void()>;
#endif

    struct CreateLevelArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::WeakRef<::EntityContext>                         mLevelEntity;
        bool                                               mUseClientSideGeneration;
        bool                                               mInitLevelWithBlockNetworkIdsAreHashes;
        ::EntityAttack::ValidationSettings                 mEntityAttackValidationSettings;
        ::ItemRegistryRef&&                                mServerItemRegistry;
        ::Bedrock::UniqueOwnerPointer<::LevelStorage>      mStorage;
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> mValidator;
        ::Bedrock::NotNullNonOwnerPtr<::LevelData>         mLevelData;
        bool                                               mIsTrialMode;
        ::std::unique_ptr<::CommandManager>                mCommandManager;
        ::TickingAreaLimitPolicy                           mTickingAreaLimitPolicy;
        ::brstd::function_ref<
            ::std::unique_ptr<::LevelSoundManager>(::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator>, bool)>
                                                                            mCreateLevelSoundManager;
        ::brstd::function_ref<::std::unique_ptr<::LevelCrashDumpManager>()> mCreateLevelCrashDumpManager;
        ::brstd::function_ref<::OwnerPtr<::EntitySystemsManager>(::StackRefResult<::PauseManager>)>
            mCreateEntitySystemsManager;
        ::brstd::function_ref<::std::unique_ptr<::AutomationBehaviorTreeGroup>(::BehaviorFactory&)>
            mCreateAutomationTree;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CreateLevelArguments();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CreateLevelArguments& operator=(CreateLevelArguments const&);
        CreateLevelArguments();
        CreateLevelArguments(CreateLevelArguments const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct CreateMinecraftArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::Timer&                                        mSimTimer;
        ::Timer&                                        mRealTimer;
        ::Bedrock::NonOwnerPointer<::IEducationOptions> mEducationOptions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CreateMinecraftArguments();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CreateMinecraftArguments& operator=(CreateMinecraftArguments const&);
        CreateMinecraftArguments();
        CreateMinecraftArguments(CreateMinecraftArguments const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct CreateNetworkSystemArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scheduler& mScheduler;
        // NOLINTEND
    };

    struct HostMultiplayerArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ServerLevel>                     mServerLevel;
        ::OwnerPtr<::EntityContext>                          mLevelEntity;
        ::std::unordered_map<::PackIdVersion, ::std::string> mPackIdToContentKey;
        ::ConnectionDefinition const&                        mConnectionDefinition;
        ::TextFilteringProcessor&                            mTextFilteringProcessor;
        ::std::shared_ptr<::ScriptPackSettingsCache>         mPackSettingsCache;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~HostMultiplayerArguments();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        HostMultiplayerArguments& operator=(HostMultiplayerArguments const&);
        HostMultiplayerArguments();
        HostMultiplayerArguments(HostMultiplayerArguments const&);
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
    ::std::string                                                                mLevelId;
    ::std::string                                                                mLevelName;
    ::std::string                                                                mServerName;
    ::LevelSettings&&                                                            mLevelSettings;
    ::ServerConfiguration::ServerConfigurationJoinInfo                           mServerJoinInfo;
    ::Social::Events::ServerTelemetryData                                        mServerTelemetryData;
    ::ConnectionDefinition                                                       mConnectionDefinition;
    ::IMinecraftEventing&                                                        mEventing;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const&              mResourcePackRepository;
    ::ResourcePackManager&                                                       mClientResourcePackManager;
    ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> mCreateLevelStorageCallback;
    ::std::string const&                                                         mBasePath;
    ::Bedrock::NotNullNonOwnerPtr<::LevelData>                                   mLevelData;
    bool                                                                         mIsTrialMode;
    ::std::unique_ptr<::EducationOptions>                                        mEducationOptions;
    ::ResourcePackManager*                                                       mLocalServerResourcePackManager;
    ::std::function<void()>                                                      mCriticalSaveCallback;
    ::std::function<void()>                                                      mCompactionCallback;
    ::DebugEndPoint*                                                             mDebugEndPoint;
    bool                                                                         mEnableWorldSessionEndPoint;
    ::std::shared_ptr<::Core::FileStorageArea>                                   mStorageAreaForLevel;
    bool                                                                         mEnableItemStackNetManager;
    bool                                                                         mEnableItemTransactionLogger;
    bool                                                                         mEnableRealmsStories;
    ::std::optional<::PlayerMovementSettings>&&                                  mPlayerMovementSettings;
    ::EntityAttack::ValidationSettings                                           mEntityAttackValidationSettings;
    ::ScriptSettings&&                                                           mScriptSettings;
    ::TickingAreaLimitPolicy                                                     mTickingAreaLimitPolicy;
    ::Experiments const&                                                         mLevelExperiments;
    float                                                                        mWorldSizeMB;
    ::std::optional<bool>                                                        mClientSideGenerationEnabled;
    ::ForceBlockNetworkIdsAreHashes                                              mBlockNetworkIdsAreHashes;
    ::Bedrock::NonOwnerPointer<::CDNConfig>                                      mCdnConfig;
    ::Bedrock::NonOwnerPointer<::ServerTextSettings>                             mServerTextSettings;
    ::TextProcessorInitParams                                                    mTextProcessorInitParams;
    ::std::optional<bool>                                                        mDisableClientVibrantVisuals;
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<bool() const> mShouldDisableNetworkOnSuspend;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<bool() const> mShouldDisableNetworkOnSuspend;
#endif
    bool                                                          mEnableChatLogFile;
    ::std::optional<::Core::PathBuffer<::std::string>>            mChatLogPathOverride;
    ::std::unique_ptr<::ServerInitialization::IServerInitializer> mServerInitializer;
#if !defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>
        mCreateMinecraft;
#endif
#if defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&) const,
        ::std::unique_ptr<::Minecraft>(::ServerInstanceInitArguments::CreateMinecraftArguments&&)>
        mCreateMinecraft;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>
        mCreateLevel;
#endif
#if defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&) const,
        ::std::unique_ptr<::ServerLevel>(::ServerInstanceInitArguments::CreateLevelArguments&&)>
        mCreateLevel;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&) const,
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>
        mCreateNetworkSystem;
#endif
#if defined(LL_PLAT_A)
    ::brstd::function_ref<
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&) const,
        ::std::unique_ptr<::ServerNetworkSystem>(::ServerInstanceInitArguments::CreateNetworkSystemArguments&&)>
        mCreateNetworkSystem;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::
        function_ref<::std::unique_ptr<::Editor::IEditorManager>() const, ::std::unique_ptr<::Editor::IEditorManager>()>
                                                mCreateEditorManager;
    ::brstd::function_ref<void() const, void()> mRegisterServerInstanceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::function_ref<void() const, void()> mRegisterServerInstanceHandler;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const> mHostMultiplayer;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<bool(::ServerInstanceInitArguments::HostMultiplayerArguments&&) const> mHostMultiplayer;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerInstanceInitArguments();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInstanceInitArguments& operator=(ServerInstanceInitArguments const&);
    ServerInstanceInitArguments();
    ServerInstanceInitArguments(ServerInstanceInitArguments const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
