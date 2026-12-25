#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/GameVersion.h"
#include "mc/common/editor/WorldType.h"
#include "mc/config/ChatRestrictionLevel.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/network/ServerEditorConnectionPolicy.h"
#include "mc/options/EducationEditionOffer.h"
#include "mc/options/EducationEditionOfferValue.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/actor/player/Abilities.h"
#include "mc/world/actor/player/PermissionsHandler.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/DaylightCycle.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/IEducationOptions.h"
#include "mc/world/level/NetherWorldType.h"
#include "mc/world/level/SpawnSettings.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/WorldVersion.h"
#include "mc/world/level/editor/EditorLevelMigrationVersion.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/levelgen/flat/FlatWorldPresetID.h"
#endif
#include "mc/world/level/storage/AdventureSettings.h"
#include "mc/world/level/storage/CloudSaveLevelInfo.h"
#include "mc/world/level/storage/ExperimentStorage.h"
#include "mc/world/level/storage/GameRules.h"
#include "mc/world/level/storage/LevelDataProperty.h"
#include "mc/world/level/storage/LevelDataType.h"
#include "mc/world/level/storage/StorageVersion.h"
#include "mc/world/level/storage/WorldTemplateLevelData.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class CompoundTag;
#if defined(LL_PLAT_A)
class ContentIdentity;
class Experiments;
#endif
class ILevelStorageManagerConnector;
class LevelSeed64;
class LevelSettings;
class WorldClockRegistry;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#if defined(LL_PLAT_C)
namespace RakNet { class BitStream; }
#endif
struct EduSharedUriResource;
#if defined(LL_PLAT_A)
struct GameRuleId;
#endif
struct LevelDataValue;
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
// clang-format on

class LevelData : public ::IEducationOptions {
public:
    // LevelData inner types define
#if !defined(LL_PLAT_A)
    using LevelDataPublisher = ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

    using LevelDataPublisherRefWrapper = ::std::reference_wrapper<
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::AdventureSettings                                    mAdventureSettings;
    ::WorldTemplateLevelData                               mWorldTemplateLevelData;
    ::GameRules                                            mGameRules;
    ::ExperimentStorage                                    mExperiments;
    ::Abilities                                            mDefaultAbilities;
    ::PermissionsHandler                                   mDefaultPermissions;
    ::std::string                                          mLevelName;
    ::StorageVersion                                       mStorageVersion;
    ::GameVersion                                          mMinCompatibleClientVersion;
    int                                                    mNetworkVersion;
    ::SemVersion                                           mInventoryVersion;
    ::Tick                                                 mCurrentTick;
    bool                                                   mHasSpawnPos;
    ::BlockPos                                             mLimitedWorldOrigin;
    int                                                    mOverworldTimeSetting;
    ::Bedrock::NonOwnerPointer<::WorldClockRegistry const> mWorldClockRegistry;
    int64                                                  mLastSaved;
    uint                                                   mServerTickRange;
    float                                                  mRainLevel;
    int                                                    mRainTime;
    float                                                  mLightningLevel;
    int                                                    mLightningTime;
    int                                                    mNetherScale;
    ::GameVersion                                          mLastOpenedWithVersion;
    ::SharedTypes::Legacy::Difficulty                      mGameDifficulty;
    bool                                                   mForceGameType;
    bool                                                   mIsHardcore;
    bool                                                   mPlayerHasDied;
    bool                                                   mSpawnMobs;
    bool                                                   mAdventureModeOverridesEnabled;
    ::Json::Value                                          mFlatWorldOptions;
    uint                                                   mWorldStartCount;
    bool                                                   mAchievementsDisabled;
    ::Editor::WorldType                                    mEditorWorldType;
    bool                                                   mAllowAnonymousBlockDropsInEditorWorlds;
    ::ServerEditorConnectionPolicy                         mServerEditorConnectionPolicy;
    bool                                                   mIsCreatedInEditor;
    bool                                                   mIsExportedFromEditor;
    ::Editor::EditorLevelMigrationVersion                  mEditorLevelMigrationVersion;
    ::EducationEditionOfferValue                           mEducationEditionOffer;
    ::std::optional<::CloudSaveLevelInfo>                  mCloudSaveInfo;
    bool                                                   mEducationFeaturesEnabled;
    bool                                                   mIsSingleUseWorld;
    bool                                                   mConfirmedPlatformLockedContent;
    bool                                                   mMultiplayerGameIntent;
    bool                                                   mMultiplayerGame;
    bool                                                   mLANBroadcastIntent;
    bool                                                   mLANBroadcast;
    ::Social::GamePublishSetting                           mXBLBroadcastIntent;
    ::Social::GamePublishSetting                           mXBLBroadcastMode;
    ::Social::GamePublishSetting                           mPlatformBroadcastIntent;
    ::Social::GamePublishSetting                           mPlatformBroadcastMode;
    bool                                                   mCheatsEnabled;
    bool                                                   mCommandsEnabled;
    bool                                                   mTexturePacksRequired;
    bool                                                   mHasLockedBehaviorPack;
    bool                                                   mHasLockedResourcePack;
    bool                                                   mIsFromLockedTemplate;
    bool                                                   mIsRandomSeedAllowed;
    ::std::string                                          mEducationProductId;
    ::std::string                                          mEducationCreatorId;
    ::std::string                                          mEducationCreatorWorldId;
    ::std::string                                          mEducationReferrerId;
    bool                                                   mUseMsaGamertagsOnly;
    bool                                                   mBonusChestEnabled;
    bool                                                   mBonusChestSpawned;
    bool                                                   mStartWithMapEnabled;
    bool                                                   mMapsCenteredToOrigin;
    bool                                                   mRequiresCopiedPackRemovalCheck;
    bool                                                   mSpawnV1Villagers;
    bool                                                   mPersonaDisabled;
    bool                                                   mCustomSkinsDisabled;
    bool                                                   mEmoteChatMuted;
    bool                                                   mHasUncompleteWorldFileOnDisk;
    ::NetherWorldType                                      mNetherType;
    ::SpawnSettings                                        mSpawnSettings;
    ::std::unordered_map<::HashedString, ::LevelDataValue> mValues;
    ::std::unordered_map<::HashedString, ::LevelDataValue> mOverrides;
    ::std::string                                          mBiomeOverride;
    ::std::optional<::GeneratorType>                       mDataDrivenGeneratorType;
    ::ChatRestrictionLevel                                 mChatRestrictionLevel;
    ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(bool), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
                                    mIsHardcoreSubscribers;
    ::Bedrock::PubSub::Subscription mOnSaveLevelData;
    ::brstd::flat_map<
        ::LevelDataProperty,
        ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>,
        ::std::less<::LevelDataProperty>,
        ::std::vector<::LevelDataProperty>,
        ::std::vector<
            ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>>>
                    mLevelDataPropertiesPublishers;
    ::LevelDataType mLevelDataType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelData() /*override*/;

    virtual bool educationFeaturesEnabled() const /*override*/;

    virtual void setEducationFeaturesEnabled(bool educationEnabled) /*override*/;

    virtual bool isCodeBuilderEnabled() const /*override*/;

    virtual void setCodeBuilderEnabled(bool codeBuilderEnabled) /*override*/;

    virtual ::EducationEditionOffer getEducationEditionOffer() const /*override*/;

    virtual void setEducationEditionOffer(::EducationEditionOffer eduOffer) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LevelData(bool isEduMode, ::LevelDataType levelDataType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI LevelData(bool const isEduMode, ::LevelDataType levelDataType);
#endif

    MCNAPI explicit LevelData(::CompoundTag const& tag);

    MCNAPI LevelData(::LevelData&& rhs);

    MCNAPI LevelData(
        ::LevelSettings const& settings,
        ::std::string const&   levelName,
        ::GeneratorType        generatorVersion,
        ::BlockPos const&      defaultSpawn,
        bool                   achievementsDisabled,
        float                  rainLevel,
        float                  lightningLevel
    );

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::reference_wrapper<
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>>
    _getLevelDataPropertyPublisher(::LevelDataProperty property) const;
#endif

#if !defined(LL_PLAT_A)
    LL_PLATVAL_AS(MCAPI, MCFOLD)::LevelDataValue const* _getValue(::HashedString const& key) const;

    MCNAPI ::LevelDataValue* _getValue(::HashedString const& key);
#endif

    MCNAPI void _initLevelDataPropertyPublishers();

#if !defined(LL_PLAT_S)
    MCNAPI void _resetDefaultAdvancedSettingsData(bool isTrial);

    MCNAPI void _resetDefaultGeneralSettingsData();

    MCNAPI void _resetDefaultMultiplayerSettingsData(bool isTrial);

    MCNAPI void _resetDefaultScriptingCodingSettingsData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool achievementsWillBeDisabledOnLoad() const;

    MCNAPI void applyOneTimeAchievementsRepair(bool isTrialMode, bool hasBehaviourPack);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void applyPolicyBasedSettings(bool isTrialMode, bool hasBehaviourPack);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearCloudSaveInfo();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> createTag() const;

    MCNAPI void disableAchievements();

#if defined(LL_PLAT_A)
    MCNAPI bool getAdventureModeOverridesEnabled() const;

    MCNAPI ::AdventureSettings& getAdventureSettings();

    MCNAPI ::AdventureSettings const& getAdventureSettings() const;

    MCNAPI bool getAllowAnonymousBlockDropsInEditorWorlds() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BaseGameVersion const& getBaseGameVersion() const;

    MCNAPI ::std::string const getBiomeOverride() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getBonusChestSpawned() const;

    MCNAPI ::ChatRestrictionLevel getChatRestrictionLevel() const;

    MCNAPI ::CloudSaveLevelInfo& getCloudSaveInfo();

    MCNAPI ::CloudSaveLevelInfo const& getCloudSaveInfo() const;

    MCNAPI ::Tick const& getCurrentTick() const;

    MCNAPI bool getCustomSkinsDisabled() const;

    MCNAPI ::DaylightCycle getDaylightCycle() const;

    MCNAPI ::Abilities& getDefaultAbilities();

    MCNAPI ::PermissionsHandler& getDefaultPermissions();

    MCNAPI ::PermissionsHandler const& getDefaultPermissions() const;

    MCNAPI ::Editor::EditorLevelMigrationVersion getEditorLevelMigrationVersion() const;

    MCNAPI ::Editor::WorldType getEditorWorldType() const;
#endif

    MCNAPI ::CompoundTag const& getEduSharedUriResource() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getEducationCreatorId() const;

    MCNAPI ::std::string const& getEducationCreatorWorldId() const;

    MCNAPI ::std::string const& getEducationProductId() const;

    MCNAPI ::std::string const& getEducationReferrerId() const;

    MCNAPI bool getEmoteChatMuted() const;

    MCNAPI ::Experiments& getExperiments();

    MCNAPI ::Experiments const& getExperiments() const;

    MCNAPI ::Json::Value const& getFlatWorldOptions() const;

    MCNAPI ::std::optional<::FlatWorldPresetID> getFlatWorldPreset() const;

    MCNAPI bool getForceGameType() const;

    MCNAPI ::SharedTypes::Legacy::Difficulty getGameDifficulty() const;

    MCNAPI ::GameRules& getGameRules();

    MCNAPI ::GameRules const& getGameRules() const;

    MCNAPI ::GameType getGameType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::GeneratorType getGenerator() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getHasUncompleteWorldFileOnDisk() const;

    MCNAPI bool const getIsSingleUseWorld() const;

    MCNAPI bool getLANBroadcast() const;

    MCNAPI bool getLANBroadcastIntent() const;

    MCNAPI int64 getLastSaved() const;

    MCNAPI ::LevelDataType getLevelDataType() const;

    MCNAPI ::std::string const& getLevelName() const;

    MCNAPI float getLightningLevel() const;

    MCNAPI int getLightningTime() const;

    MCNAPI int getLimitedWorldDepth() const;

    MCNAPI int getLimitedWorldWidth() const;

    MCNAPI ::CompoundTag& getLoadedPlayerTag();

    MCNAPI ::std::string const& getMessUserId() const;

    MCNAPI ::GameVersion const& getMinCompatibleClientVersion() const;

    MCNAPI bool getMultiplayerGameIntent() const;

    MCNAPI int getNetherScale() const;

    MCNAPI ::NetherWorldType getNetherType() const;

    MCNAPI int getNetworkVersion() const;

    MCNAPI bool getOnlySpawnV1Villagers() const;

    MCNAPI int getOverworldTime() const;

    MCNAPI int getOverworldTimeSetting() const;

    MCNAPI bool getPersonaDisabled() const;

    MCNAPI ::Social::GamePublishSetting getPlatformBroadcastIntent() const;

    MCNAPI ::Social::GamePublishSetting getPlatformBroadcastMode() const;

    MCNAPI bool getPlayerHasDied() const;

    MCNAPI ::ContentIdentity const& getPremiumTemplateContentIdentity() const;

    MCNAPI float getRainLevel() const;

    MCNAPI int getRainTime() const;

    MCNAPI ::LevelSeed64 getSeed() const;

    MCNAPI uint getServerChunkTickRange() const;

    MCNAPI ::ServerEditorConnectionPolicy getServerEditorConnectionPolicy() const;

    MCNAPI ::BlockPos const& getSpawnPos() const;

    MCNAPI ::SpawnSettings const& getSpawnSettings() const;

    MCNAPI ::StorageVersion getStorageVersion() const;
#endif

    MCNAPI void getTagData(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI bool getUseMsaGamertagsOnly() const;

    MCNAPI ::BlockPos const& getWorldCenter() const;

    MCNAPI uint getWorldStartCount() const;

    MCNAPI ::PackIdVersion const& getWorldTemplateIdentity() const;
#endif

    MCNAPI ::WorldVersion getWorldVersion() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Social::GamePublishSetting getXBLBroadcastIntent() const;

    MCNAPI ::Social::GamePublishSetting getXBLBroadcastMode() const;

    MCNAPI bool hasAchievementsDisabled() const;

    MCNAPI bool hasBonusChestEnabled() const;

    MCNAPI bool hasCheatsEnabled() const;
#endif

    MCNAPI bool hasCloudSaveAssociation() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasCloudSaveInfo() const;

    MCNAPI bool hasCommandsEnabled() const;

    MCNAPI bool hasConfirmedPlatformLockedContent() const;

    MCNAPI bool hasLockedBehaviorPack() const;

    MCNAPI bool hasLockedResourcePack() const;

    MCNAPI bool hasMapsCenteredToOrigin() const;

    MCNAPI bool hasSpawnPos() const;

    MCNAPI bool hasStartWithMapEnabled() const;

    MCNAPI void incrementTick();

    MCNAPI bool isAlwaysDay() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isCloudSaveActiveForWorld() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isCreatedInEditor() const;

    MCNAPI bool isEditorTestWorld() const;

    MCNAPI bool isEditorWorld() const;

    MCNAPI bool isExportedFromEditor() const;

    MCNAPI bool isFromLockedTemplate() const;

    MCNAPI bool isFromWorldTemplate() const;

    MCNAPI bool isGameRule(::GameRuleId gameRule) const;

    MCNAPI bool isHardcore() const;

    MCNAPI bool isLegacyLevel() const;

    MCNAPI bool isLightning() const;

    MCNAPI bool isMultiplayerGame() const;

    MCNAPI bool isNewLevel() const;

    MCNAPI bool isPremiumWorldTemplate() const;

    MCNAPI bool isRaining() const;

    MCNAPI bool isRandomSeedAllowed() const;

    MCNAPI bool isTexturepacksRequired() const;

    MCNAPI bool isWorldTemplateOptionLocked() const;

    MCNAPI void migrateLegacyEditorAchievementFlags(bool preserveUserEnabledCommands);
#endif

    MCNAPI ::LevelData& operator=(::LevelData&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void recordStartUp();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::PubSub::Subscription registerIsHardcoreListener(::std::function<void(bool)> callback) const;

    MCNAPI ::Bedrock::PubSub::Subscription
    registerLevelDataPropertyListener(::LevelDataProperty property, ::std::function<void()> callback) const;
#endif

    MCNAPI void registerWithLevelStorageManagerEvents(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI bool requiresCopiedPackRemovalCheck() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void resetDefaultCheatSettingsData();

    MCNAPI void resetSettingsForRandomSeed();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetToDefaultSettings();

    MCNAPI void resetToTrialSettings();

    MCNAPI void setAdventureModeOverridesEnabled(bool overridesEnabled);

    MCNAPI void setBaseGameVersion(::BaseGameVersion const& baseGameVersion);
#endif

    MCNAPI void setBiomeOverride(::std::string const& biomeName);

#if defined(LL_PLAT_A)
    MCNAPI void setBonusChestEnabled(bool bonusChestEnabled);

    MCNAPI void setBonusChestSpawned(bool bonusChestSpawned);

    MCNAPI void setChatRestrictionLevel(::ChatRestrictionLevel chatRestrictionLevel);
#endif

    MCNAPI void setCheatsEnabled(bool cheatsEnabled);

#if !defined(LL_PLAT_S)
    MCNAPI void setCloudSaveInfo(::CloudSaveLevelInfo const& cloudSaveInfo);
#endif

    MCNAPI void setCommandsEnabled(bool commandsEnabled);

#if defined(LL_PLAT_A)
    MCNAPI void setConfirmedPlatformLockedContent(bool hasConfirmed);

    MCNAPI void setCurrentTick(::Tick currentTick);

    MCNAPI void setCustomSkinsDisabled(bool val);

    MCNAPI void setDataDrivenGenerator(::GeneratorType const type);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDaylightCycle(::DaylightCycle daylightCycle);

#if defined(LL_PLAT_A)
    MCNAPI void setEditorWorldType(::Editor::WorldType const t);
#endif

    MCNAPI void setEduSharedUriResource(::EduSharedUriResource const& eduSharedUriResource);

#if defined(LL_PLAT_A)
    MCNAPI void setEducationProductId(::std::string const& productId);

    MCNAPI void setEducationReferrerId(::std::string const& referrerId);

    MCNAPI void setEmoteChatMuted(bool val);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setFlatWorldPreset(::FlatWorldPresetID preset);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setForceGameType(bool value);

    MCNAPI void setFromLockedTemplate(bool isLocked);

    MCNAPI void setFromWorldTemplate(bool isFromWorldTemplate);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setGameDifficulty(::SharedTypes::Legacy::Difficulty difficulty);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setGameType(::GameType type);

    MCNAPI void setGenerator(::GeneratorType version);

#if defined(LL_PLAT_A)
    MCNAPI void setHasLockedBehaviorPack(bool hasLockedPack);

    MCNAPI void setHasLockedResourcePack(bool hasLockedPack);

    MCNAPI void setHasUncompleteWorldFileOnDisk(bool val);

    MCNAPI void setIsCreatedInEditor(bool isCreatedInEditor);
#endif

    MCNAPI void setIsHardcore(bool value);

#if defined(LL_PLAT_A)
    MCNAPI void setIsRandomSeedAllowed(bool allowed);

    MCNAPI void setIsSingleUseWorld(bool const isSingleUseWorld);

    MCNAPI void setLANBroadcast(bool broadcast);

    MCNAPI void setLANBroadcastIntent(bool broadcast);
#endif

    MCNAPI void setLevelName(::std::string const& levelName);

#if defined(LL_PLAT_A)
    MCNAPI void setLightningLevel(float level);

    MCNAPI void setLightningTime(int lightningTime);
#endif

    MCNAPI void setMessUserId(::std::string const& messUserId);

#if defined(LL_PLAT_A)
    MCNAPI void setMultiplayerGame(bool multiplayer);

    MCNAPI void setMultiplayerGameIntent(bool multiplayer);

    MCNAPI void setNetherType(::NetherWorldType const& netherType);

    MCNAPI void setOnlySpawnV1Villagers(bool val);
#endif

    MCNAPI void setOverworldTimeSetting(int time);

#if defined(LL_PLAT_A)
    MCNAPI void setPersonaDisabled(bool val);

    MCNAPI void setPlatformBroadcastIntent(::Social::GamePublishSetting broadcastMode);

    MCNAPI void setPlatformBroadcastMode(::Social::GamePublishSetting broadcastMode);

    MCNAPI void setPlayerHasDied(bool value);

    MCNAPI void setPremiumTemplateContentIdentity(::ContentIdentity const& templateContentIdentity);

    MCNAPI void setRainLevel(float level);

    MCNAPI void setRainTime(int rainTime);

    MCNAPI void setRequiresCopiedPackRemovalCheck(bool required);
#endif

    MCNAPI void setSeed(::LevelSeed64 seed);

    MCNAPI void setServerChunkTickRange(uint newRange);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setSpawnPos(::BlockPos const& spawn);

#if defined(LL_PLAT_A)
    MCNAPI void setSpawnSettings(::SpawnSettings const& settings);

    MCNAPI void setStartWithMapEnabled(bool startWithMapEnabled);

    MCNAPI void setStorageVersion(::StorageVersion version);
#endif

    MCNAPI void setTagData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setTexturepacksRequired(bool texturepacksRequired);

    MCNAPI void setUseMsaGamertagsOnly(bool useMsaGamertagsOnly);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void setWorldClockRegistry(::Bedrock::NonOwnerPointer<::WorldClockRegistry const> registry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setWorldClockRegistry(::Bedrock::NonOwnerPointer<::WorldClockRegistry const> const registry);

    MCNAPI void setWorldTemplateIdentity(::PackIdVersion const& packIdVersion);
#endif

    MCNAPI void setWorldTemplateOptionLocked(bool isLocked);

    MCNAPI void setWorldVersion(::WorldVersion version);

#if defined(LL_PLAT_A)
    MCNAPI void setXBLBroadcastIntent(::Social::GamePublishSetting broadcastMode);

    MCNAPI void setXBLBroadcastMode(::Social::GamePublishSetting broadcastMode);

    MCNAPI bool shouldAchievementsBeDisabled(bool isTrialMode, bool hasBehaviourPack) const;
#endif

    MCNAPI bool shouldAttemptOneTimeAchievementsRepair() const;

    MCNAPI void touchLastLoadedWithVersion();

#if defined(LL_PLAT_C)
    MCNAPI void v1_read(::RakNet::BitStream& bitStream, ::StorageVersion storageVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelData(::LevelData const&) = default;

    ::LevelData& operator=(::LevelData const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isEduMode, ::LevelDataType levelDataType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool const isEduMode, ::LevelDataType levelDataType);
#endif

    MCNAPI void* $constructor(::CompoundTag const& tag);

    MCNAPI void* $constructor(::LevelData&& rhs);

    MCNAPI void* $constructor(
        ::LevelSettings const& settings,
        ::std::string const&   levelName,
        ::GeneratorType        generatorVersion,
        ::BlockPos const&      defaultSpawn,
        bool                   achievementsDisabled,
        float                  rainLevel,
        float                  lightningLevel
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $educationFeaturesEnabled() const;

    MCNAPI void $setEducationFeaturesEnabled(bool educationEnabled);

    MCNAPI bool $isCodeBuilderEnabled() const;

    MCNAPI void $setCodeBuilderEnabled(bool codeBuilderEnabled);

    MCNAPI ::EducationEditionOffer $getEducationEditionOffer() const;

    MCNAPI void $setEducationEditionOffer(::EducationEditionOffer eduOffer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
