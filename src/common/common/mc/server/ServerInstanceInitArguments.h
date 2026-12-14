#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/network/ConnectionDefinition.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/TextProcessorInitParams.h"
#include "mc/server/config/server_configuration/ServerConfigurationJoinInfo.h"
#include "mc/world/gamemode/entity_attack/ValidationSettings.h"
#include "mc/world/level/ForceBlockNetworkIdsAreHashes.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"

// auto generated forward declare list
// clang-format off
class CDNConfig;
class CommandManager;
class DebugEndPoint;
class EducationOptions;
class EntityContext;
class Experiments;
class IEducationOptions;
class IMinecraftEventing;
class IResourcePackRepository;
class ItemRegistryRef;
class LevelData;
class LevelSettings;
class LevelStorage;
class LinkedAssetValidator;
class Minecraft;
class ResourcePackManager;
class Scheduler;
class ScriptPackSettingsCache;
class ServerLevel;
class ServerNetworkSystem;
class ServerTextSettings;
class TextFilteringProcessor;
class Timer;
namespace Core { class FileStorageArea; }
namespace ServerInitialization { class IServerInitializer; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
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
        ::ll::UntypedStorage<8, 16>                        mCreateLevelSoundManager;
        ::ll::UntypedStorage<8, 16>                        mCreateLevelCrashDumpManager;
        ::ll::UntypedStorage<8, 16>                        mCreateEntitySystemsManager;
        ::ll::UntypedStorage<8, 16>                        mCreateAutomationTree;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~CreateLevelArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CreateLevelArguments& operator=(CreateLevelArguments const&);
        CreateLevelArguments();
#endif

#if defined(LL_PLAT_A)
        CreateLevelArguments& operator=(CreateLevelArguments const&);
        CreateLevelArguments();
        CreateLevelArguments(CreateLevelArguments const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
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
#if defined(LL_PLAT_A)
        MCNAPI ~CreateMinecraftArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CreateMinecraftArguments& operator=(CreateMinecraftArguments const&);
        CreateMinecraftArguments();
#endif

#if defined(LL_PLAT_A)
        CreateMinecraftArguments& operator=(CreateMinecraftArguments const&);
        CreateMinecraftArguments();
        CreateMinecraftArguments(CreateMinecraftArguments const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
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
#if defined(LL_PLAT_A)
        MCNAPI ~HostMultiplayerArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        HostMultiplayerArguments& operator=(HostMultiplayerArguments const&);
        HostMultiplayerArguments();
#endif

#if defined(LL_PLAT_A)
        HostMultiplayerArguments& operator=(HostMultiplayerArguments const&);
        HostMultiplayerArguments();
        HostMultiplayerArguments(HostMultiplayerArguments const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                               mShouldDisableNetworkOnSuspend;
    bool                                                                         mEnableChatLogFile;
    ::std::optional<::Core::PathBuffer<::std::string>>                           mChatLogPathOverride;
    ::std::unique_ptr<::ServerInitialization::IServerInitializer>                mServerInitializer;
    ::ll::UntypedStorage<8, 16>                                                  mCreateMinecraft;
    ::ll::UntypedStorage<8, 16>                                                  mCreateLevel;
    ::ll::UntypedStorage<8, 16>                                                  mCreateNetworkSystem;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 16> mCreateEditorManager;
#endif
    ::ll::UntypedStorage<8, 16>                    mRegisterServerInstanceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mHostMultiplayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerInstanceInitArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerInstanceInitArguments& operator=(ServerInstanceInitArguments const&);
    ServerInstanceInitArguments();
#endif

#if defined(LL_PLAT_A)
    ServerInstanceInitArguments& operator=(ServerInstanceInitArguments const&);
    ServerInstanceInitArguments();
    ServerInstanceInitArguments(ServerInstanceInitArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
