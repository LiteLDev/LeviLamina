#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/ChatRestrictionLevel.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/nether_net/LogSeverity.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/external/lib_http_client/HCTraceLevel.h"
#include "mc/network/NetworkAddress.h"
#include "mc/network/NetworkPermissions.h"
#include "mc/network/NetworkSettingOptions.h"
#include "mc/network/PortConfiguration.h"
#include "mc/network/ServerEditorConnectionPolicy.h"
#include "mc/network/ServerPlayerJoinBehavior.h"
#include "mc/network/TransportLayer.h"
#include "mc/network/services/discovery/DiscoveryConfig.h"
#include "mc/options/EducationServicesEnvironment.h"
#include "mc/scripting/ScriptSettings.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/server/config/server_configuration/ServerConfigInfo.h"
#include "mc/world/actor/player/PlayerMovementSettings.h"
#include "mc/world/gamemode/entity_attack/ValidationSettings.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"

struct PropertiesSettings {
public:
    // PropertiesSettings inner types declare
    // clang-format off
    struct TelemetrySettings;
    // clang-format on

    // PropertiesSettings inner types define
    struct TelemetrySettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 128> mUnk2e9040;
        ::ll::UntypedStorage<8, 32>  mUnk4d8f4f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TelemetrySettings& operator=(TelemetrySettings const&);
        TelemetrySettings();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                      mLevelSeed;
    ::std::string                                      mLevelName;
    ::GeneratorType                                    mGeneratorType;
    ::std::string                                      mServerName;
    ushort                                             mServerPort;
    ushort                                             mServerPortv6;
    int                                                mMaxPlayers;
    ::CommandPermissionLevel                           mOpPermissionLevel;
    ::SharedTypes::Legacy::Difficulty                  mDifficulty;
    ::std::string                                      mServerType;
    ::GameType                                         mGameType;
    ::std::string                                      mLanguage;
    uint                                               mMaxThreads;
    int                                                mServerTickRange;
    ::std::vector<::std::string>                       mExtraTrustedKeys;
    bool                                               mUseAllowList;
    bool                                               mIsOnlineMode;
    uint                                               mServiceKeysRetryTimeoutSeconds;
    bool                                               mForceGameMode;
    bool                                               mAllowCheats;
    bool                                               mAllowCodeBuilder;
    bool                                               mAllowCommandBlocks;
    bool                                               mIsHardcore;
    bool                                               mAdventureModeOverridesEnabled;
    bool                                               mDisablePlayerInteractions;
    bool                                               mTexturePackRequired;
    bool                                               mUseMsaGamertagsOnly;
    bool                                               mEnableItemStackNetManager;
    bool                                               mIsItemTransactionLoggingEnabled;
    bool                                               mIsServerVisibleToLanDiscovery;
    bool                                               mIsPacketRateLimitingEnabled;
    bool                                               mIsPacketReceiptEventingEnabled;
    bool                                               mEncryptionDisabled;
    int                                                mMaxViewDistanceChunks;
    ::std::chrono::minutes                             mMaxIdleTime;
    int                                                mServerWakeupFrequency;
    ::TransportLayer                                   mTransportLayerType;
    ::NetherNet::NetworkID                             mNetherNetId;
    ::NetworkAddress                                   mRemoteServerCommunicationEndpoint;
    ::PlayerPermissionLevel                            mDefaultPlayerPermissionLevel;
    bool                                               mDisableClientVibrantVisuals;
    ::std::bitset<3>                                   mServerTextSettings;
    bool                                               mEmitServerTelemetry;
    ::LogLevel                                         mContentLogLevel;
    bool                                               mIsContentLogConsoleOutputEnabled;
    bool                                               mIsServerLogFileEnabled;
    bool                                               mIsContentLogFileEnabled;
    bool                                               mIsChatLogFileEnabled;
    ::std::optional<::Core::PathBuffer<::std::string>> mServerLogPathOverride;
    ::std::optional<::Core::PathBuffer<::std::string>> mContentLogPathOverride;
    ::std::optional<::Core::PathBuffer<::std::string>> mChatLogPathOverride;
    ::NetherNet::LogSeverity                           mTransportLogLevel;
    ::HCTraceLevel                                     mHttpLogLevel;
    float                                              mWebsocketRetryTime;
    bool                                               mUseWebsocketEncryption;
    ::NetworkSettingOptions                            mNetworkSettings;
    ::std::unordered_map<::std::string, ::std::string> mCustomProperties;
    ::PlayerMovementSettings                           mPlayerMovementSettings;
    ::EntityAttack::ValidationSettings                 mEntityAttackValidationSettings;
    ::ScriptSettings                                   mScriptSettings;
    ::TickingAreaLimitPolicy                           mTickingAreaLimitPolicy;
    ::ChatRestrictionLevel                             mChatRestrictionLevel;
    bool                                               mPersonaDisabled;
    bool                                               mCustomSkinsDisabled;
    bool                                               mEmoteChatMute;
    bool                                               mClientSideGenerationEnabled;
    ::std::optional<float>                             mServerBuildRatioOverride;
    bool                                               mUseHashesForBlockRuntimeIds;
    bool                                               mBlockNetworkIdsAreHashes;
    bool                                               mRakNetJoinFloodProtection;
    bool                                               mAllowUnconnectedPings;
    bool                                               mAllowSubClientLogin;
    ::NetworkPermissions                               mNetworkPermissions;
    ::ServerPlayerJoinBehavior                         mPlayerJoinBehavior;
    ::std::string                                      mAppId;
    ::std::string                                      mAppTenantId;
    ::PortConfiguration                                mPortConfig;
    ::Bedrock::Services::DiscoveryConfig               mDiscoveryConfig;
    bool                                               mRealmsStoriesEnabled;
    ::EducationServicesEnvironment                     mEducationServicesEnvironment;
    ::std::unordered_map<::std::string, ::std::string> mServiceOverrides;
    ::std::optional<uint>                              mScriptSentryMaxEventsPerWindow;
    ::std::optional<::std::chrono::seconds>            mScriptSentryRateLimitWindow;
    ::PropertiesSettings::TelemetrySettings            mTelemetry;
    ::ServerConfiguration::ServerConfigInfo            mServerConfiguration;
    bool                                               mEditorNetworkMetricsEnabled;
    bool                                               mConvertWorldToEditorProject;
    ::ServerEditorConnectionPolicy                     mEditorConnectionPolicy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI PropertiesSettings();

    MCNAPI ~PropertiesSettings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
