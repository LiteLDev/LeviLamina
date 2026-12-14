#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/editor/WorldType.h"
#include "mc/config/ChatRestrictionLevel.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/network/ServerEditorConnectionPolicy.h"
#include "mc/options/EduSharedUriResource.h"
#if defined(LL_PLAT_A)
#include "mc/options/EducationEditionOffer.h"
#endif
#include "mc/options/EducationEditionOfferValue.h"
#if defined(LL_PLAT_A)
#include "mc/server/commands/PlayerPermissionLevel.h"
#endif
#include "mc/util/BaseGameVersion.h"
#include "mc/world/actor/player/PermissionsHandler.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/DaylightCycle.h"
#include "mc/world/level/EducationLevelSettings.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/NetherWorldType.h"
#include "mc/world/level/PackInstanceId.h"
#include "mc/world/level/SpawnSettings.h"
#include "mc/world/level/WorldVersion.h"
#include "mc/world/level/editor/EditorLevelMigrationVersion.h"
#include "mc/world/level/storage/CloudSaveLevelInfo.h"
#include "mc/world/level/storage/ExperimentStorage.h"
#include "mc/world/level/storage/GameRules.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Experiments;
#endif
class LevelData;
namespace mce { class UUID; }
struct DimensionType;
struct LevelSummary;
// clang-format on

class LevelSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelSeed64                             mSeed;
    ::GameType                                mGameType;
    bool                                      mIsHardcore;
    ::SharedTypes::Legacy::Difficulty         mGameDifficulty;
    bool                                      mForceGameType;
    ::GeneratorType                           mGenerator;
    ::Json::Value                             mFlatWorldOptions;
    ::WorldVersion                            mWorldVersion;
    ::NetherWorldType                         mNetherType;
    ::SpawnSettings                           mSpawnSettings;
    bool                                      mAchievementsDisabled;
    ::Editor::WorldType                       mEditorWorldType;
    ::Editor::EditorLevelMigrationVersion     mEditorLevelMigrationVersion;
    bool                                      mAllowAnonymousBlockDropsInEditorWorlds;
    ::ServerEditorConnectionPolicy            mServerEditorConnectionPolicy;
    bool                                      mIsCreatedInEditor;
    bool                                      mIsExportedFromEditor;
    int                                       mTime;
    ::EducationEditionOfferValue              mEducationEditionOffer;
    bool                                      mEducationFeaturesEnabled;
    bool                                      mImmutableWorld;
    float                                     mRainLevel;
    float                                     mLightningLevel;
    bool                                      mConfirmedPlatformLockedContent;
    bool                                      mMultiplayerGameIntent;
    bool                                      mLANBroadcastIntent;
    ::Social::GamePublishSetting              mXBLBroadcastIntent;
    ::Social::GamePublishSetting              mPlatformBroadcastIntent;
    ::DaylightCycle                           mDaylightCycle;
    bool                                      mDisablePlayerInteractions;
    bool                                      mCheatsEnabled;
    bool                                      mAdventureModeOverridesEnabled;
    bool                                      mCommandsEnabled;
    bool                                      mTexturePacksRequired;
    bool                                      mHasLockedBehaviorPack;
    bool                                      mHasLockedResourcePack;
    bool                                      mIsFromLockedTemplate;
    bool                                      mIsRandomSeedAllowed;
    bool                                      mUseMsaGamertagsOnly;
    bool                                      mOverrideSettings;
    bool                                      mBonusChestEnabled;
    bool                                      mStartWithMapEnabled;
    int                                       mServerChunkTickRange;
    bool                                      mIsFromWorldTemplate;
    bool                                      mIsWorldTemplateOptionLocked;
    bool                                      mSpawnV1Villagers;
    bool                                      mPersonaDisabled;
    bool                                      mCustomSkinsDisabled;
    bool                                      mEmoteChatMuted;
    int                                       mLimitedWorldWidth;
    int                                       mLimitedWorldDepth;
    ::PermissionsHandler                      mDefaultPermissions;
    ::BlockPos                                mDefaultSpawn;
    ::std::vector<::PackInstanceId>           mNewWorldBehaviorPackIdentities;
    ::std::vector<::PackInstanceId>           mNewWorldResourcePackIdentities;
    ::GameRules                               mGameRules;
    ::ExperimentStorage                       mExperiments;
    ::BaseGameVersion                         mBaseGameVersion;
    ::std::string                             mEducationProductID;
    ::std::string                             mEducationCreatorID;
    ::std::string                             mEducationCreatorWorldID;
    ::std::string                             mEducationReferrerID;
    ::std::string                             mBiomeOverride;
    ::EduSharedUriResource                    mEduSharedUriResource;
    ::ChatRestrictionLevel                    mChatRestrictionLevel;
    ::std::optional<::EducationLevelSettings> mEducationLevelSettings;
    ::std::optional<bool>                     mOverrideForceExperimentalGameplayFlag;
    ::std::optional<::CloudSaveLevelInfo>     mCloudSaveInfo;
    ::std::vector<::mce::UUID>                mExcludedScriptModules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) LevelSettings();

    MCNAPI LevelSettings(::LevelData const& data, ::DimensionType dimension);

    MCNAPI LevelSettings(::LevelSettings const&);

    MCNAPI LevelSettings(::LevelSettings&&);

#if !defined(LL_PLAT_S)
    MCNAPI explicit LevelSettings(::LevelSummary const& summary);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~LevelSettings();

#if defined(LL_PLAT_A)
    MCNAPI bool achievementsWillBeDisabledOnLoad() const;

    MCNAPI bool educationFeaturesEnabled() const;

    MCNAPI ::std::string const& educationProductID() const;

    MCNAPI bool forceGameType() const;

    MCNAPI bool getAdventureModeOverridesEnabled() const;

    MCNAPI bool getAllowAnonymousBlockDropsInEditorWorlds() const;

    MCNAPI ::BaseGameVersion const& getBaseGameVersion() const;

    MCNAPI ::std::string const& getBiomeOverride() const;

    MCNAPI ::ChatRestrictionLevel getChatRestrictionLevel() const;

    MCNAPI ::CloudSaveLevelInfo const& getCloudSaveInfo() const;

    MCNAPI bool getCustomSkinsDisabled() const;

    MCNAPI ::DaylightCycle getDaylightCycle() const;

    MCNAPI ::PermissionsHandler const& getDefaultPermissions() const;

    MCNAPI ::BlockPos const& getDefaultSpawn() const;

    MCNAPI bool getDisablePlayerInteractions() const;

    MCNAPI ::Editor::EditorLevelMigrationVersion getEditorLevelMigrationVersion() const;

    MCNAPI ::Editor::WorldType getEditorWorldType() const;

    MCNAPI ::EduSharedUriResource const& getEduSharedUriResource() const;

    MCNAPI ::std::string const& getEducationCreatorID() const;

    MCNAPI ::std::string const& getEducationCreatorWorldID() const;

    MCNAPI ::EducationEditionOffer getEducationEditionOffer() const;

    MCNAPI ::std::optional<::EducationLevelSettings> const& getEducationLevelSettings() const;

    MCNAPI ::std::string const& getEducationReferrerID() const;

    MCNAPI bool getEmoteChatMuted() const;

    MCNAPI ::std::vector<::mce::UUID> const& getExcludedScriptModules() const;

    MCNAPI ::Experiments const& getExperiments() const;

    MCNAPI ::Json::Value const& getFlatWorldOptions() const;

    MCNAPI ::SharedTypes::Legacy::Difficulty getGameDifficulty() const;

    MCNAPI ::GameRules const& getGameRules() const;

    MCNAPI ::GameType getGameType() const;

    MCNAPI ::GeneratorType getGenerator() const;

    MCNAPI bool getImmutableWorld() const;

    MCNAPI bool getLanBroadcastIntent() const;

    MCNAPI float getLightningLevel() const;

    MCNAPI int getLimitedWorldDepth() const;

    MCNAPI int getLimitedWorldWidth() const;

    MCNAPI bool getMultiplayerGameIntent() const;

    MCNAPI ::NetherWorldType getNetherType() const;

    MCNAPI bool getOnlySpawnV1Villagers() const;

    MCNAPI bool getPersonaDisabled() const;

    MCNAPI ::Social::GamePublishSetting getPlatformBroadcastIntent() const;

    MCNAPI float getRainLevel() const;

    MCNAPI ::LevelSeed64 getSeed() const;

    MCNAPI uint getServerChunkTickRange() const;

    MCNAPI ::ServerEditorConnectionPolicy getServerEditorConnectionPolicy() const;
#endif

    MCNAPI ::SpawnSettings getSpawnSettings() const;

#if defined(LL_PLAT_A)
    MCNAPI int getTime() const;

    MCNAPI ::WorldVersion getWorldVersion() const;

    MCNAPI ::Social::GamePublishSetting getXBLBroadcastIntent() const;

    MCNAPI bool hasAchievementsDisabled() const;

    MCNAPI bool hasBonusChestEnabled() const;

    MCNAPI bool hasCheatsEnabled() const;
#endif

    MCNAPI bool hasCloudSaveAssociation() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasCommandsEnabled() const;

    MCNAPI bool hasConfirmedPlatformLockedContent() const;

    MCNAPI bool hasLockedBehaviorPack() const;

    MCNAPI bool hasLockedResourcePack() const;

    MCNAPI bool hasStartWithMapEnabled() const;

    MCNAPI bool isCreatedInEditor() const;

    MCNAPI bool isEditorWorld() const;

    MCNAPI bool isExportedFromEditor() const;

    MCNAPI bool isFromLockedTemplate() const;

    MCNAPI bool isFromWorldTemplate() const;

    MCNAPI bool isHardcore() const;

    MCNAPI bool isRandomSeedAllowed() const;

    MCNAPI bool isTexturepacksRequired() const;

    MCNAPI bool isWorldTemplateOptionLocked() const;

    MCNAPI ::LevelSettings& setBaseGameVersion(::BaseGameVersion const& baseGameVersion);

    MCNAPI ::LevelSettings& setBiomeOverride(::std::string const& biomeName);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::LevelSettings& setCloudSaveInfo(::std::optional<::CloudSaveLevelInfo> cloudSaveInfo);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::LevelSettings& setDefaultPlayerPermissions(::PlayerPermissionLevel playerPermissionLevel);

    MCNAPI ::LevelSettings& setDisablePlayerInteractions(bool disableInteractions);

    MCNAPI ::LevelSettings& setEditorWorldType(::Editor::WorldType editorWorldType);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::LevelSettings& setEducationCreatorID(::std::string id);

    MCNAPI ::LevelSettings& setEducationCreatorWorldID(::std::string id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::LevelSettings& setEducationEditionOffer(::EducationEditionOffer offer);

    MCNAPI ::LevelSettings& setEducationFeaturesEnabled(bool enabled);

    MCNAPI void setEducationLevelSettings(::EducationLevelSettings settings);
#endif

    MCNAPI ::LevelSettings& setExperiments(::ExperimentStorage const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI ::LevelSettings& setGameRules(::GameRules gameRules);

    MCNAPI ::LevelSettings& setImmutableWorld(bool immutable);

    MCNAPI ::LevelSettings& setLanBroadcastIntent(bool lanBroadcastIntent);

    MCNAPI ::LevelSettings& setMultiplayerGameIntent(bool multiplayerGameIntent);

    MCNAPI ::LevelSettings& setNetherType(::NetherWorldType netherType);

    MCNAPI void setNewWorldBehaviorPackIdentities(::std::vector<::PackInstanceId> const& identities);

    MCNAPI void setNewWorldResourcePackIdentities(::std::vector<::PackInstanceId> const& identities);

    MCNAPI ::LevelSettings& setPlatformBroadcastIntent(::Social::GamePublishSetting platformBroadcastIntent);

    MCNAPI ::LevelSettings& setRandomSeed(::LevelSeed64 seed);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::LevelSettings& setSpawnSettings(::SpawnSettings spawnSettings);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::LevelSettings& setXblBroadcastIntent(::Social::GamePublishSetting xblBroadcastIntent);

    MCNAPI bool shouldOverrideSavedSettings() const;

    MCNAPI bool useMsaGamertagsOnly() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::LevelSettings& operator=(::LevelSettings&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit LevelSettings(::LevelSummary const& summary);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelSettings& operator=(LevelSettings const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::optional<::LevelSeed64> parseSeedString(::std::string const& seedInput);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    MCNAPI void* $constructor(::LevelData const& data, ::DimensionType dimension);

    MCNAPI void* $constructor(::LevelSettings const&);

    MCNAPI void* $constructor(::LevelSettings&&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::LevelSummary const& summary);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
