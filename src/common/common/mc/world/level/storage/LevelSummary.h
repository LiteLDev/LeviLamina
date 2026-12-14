#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/GameVersion.h"
#include "mc/common/editor/WorldType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/options/EduSharedUriResource.h"
#include "mc/options/EducationEditionOffer.h"
#include "mc/options/EducationEditionOfferValue.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/storage/CloudSaveLevelInfo.h"
#include "mc/world/level/storage/Experiments.h"
#include "mc/world/level/storage/StorageVersion.h"
#include "mc/world/level/storage/WorldIconType.h"
#include "mc/world/level/storage/edu_cloud/WorldSyncState.h"

// auto generated forward declare list
// clang-format off
class LevelData;
namespace Core { class Path; }
// clang-format on

struct LevelSummary {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                         mId;
    ::std::string                         mName;
    int64                                 mLastSaved;
    ::GameType                            mGameType;
    bool                                  mIsHardcore;
    bool                                  mPlayerHasDied;
    int                                   mTime;
    bool                                  mShowDaysPlayed;
    ::SharedTypes::Legacy::Difficulty     mGameDifficulty;
    ::LevelSeed64                         mSeed;
    int                                   mNetworkProtocolVersion;
    uint64                                mSizeOnDisk;
    bool                                  mConfirmedPlatformLockedContent;
    bool                                  mIsMultiplayerEnabled;
    bool                                  mLANBroadcastIntent;
    ::Social::GamePublishSetting          mXBLBroadcastIntent;
    bool                                  mCommandsEnabled;
    ::EducationEditionOfferValue          mEducationEditionOffer;
    ::GameVersion                         mLastLoadedGameVersion;
    ::GameVersion                         mMinCompatibleClientVersion;
    ::StorageVersion                      mStorageVersion;
    ::Core::PathBuffer<::std::string>     mWorldDirectoryPath;
    ::Core::PathBuffer<::std::string>     mWorldIconPath;
    ::Core::PathBuffer<::std::string>     mWorldIconTargetPath;
    ::WorldIconType                       mWorldIconType;
    ::ContentIdentity                     mPremiumTemplateContentIdentity;
    ::std::string                         mMessUserId;
    ::Experiments                         mExperiments;
    ::BaseGameVersion                     mBaseGameVersion;
    bool                                  mIsSingleUseWorld;
    bool                                  mIsBetaRetailLevel;
    ::EduSharedUriResource                mEduSharedUriResource;
    ::Editor::WorldType                   mEditorWorldType;
    ::std::optional<::CloudSaveLevelInfo> mCloudSaveInfo;
    ::EduCloud::WorldSyncState            mEduCloudWorldSyncState;
    bool                                  mHasUncompleteWorldFileOnDisk;
    ::std::string                         mEducationCreatorId;
    ::std::string                         mEducationCreatorWorldId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelSummary();

    MCNAPI LevelSummary(
        ::std::string const& levelId,
        ::LevelData const&   levelData,
        ::Core::Path const&  levelDirectory,
        ::Core::Path const&  levelInfoDirectory,
        bool                 isBetaRetailLevel
    );

#if defined(LL_PLAT_C)
    MCNAPI LevelSummary(
        ::std::string const&                  id,
        ::std::string const&                  name,
        int64                                 lastSaved,
        ::GameType                            gameType,
        bool const                            isHardcore,
        bool const                            playerHasDied,
        int                                   time,
        bool const                            showDaysPlayed,
        ::SharedTypes::Legacy::Difficulty     gameDifficulty,
        ::LevelSeed64                         seed,
        int                                   npv,
        uint64                                sizeOnDisk,
        bool const                            confirmedPlatformLockedContent,
        bool const                            isMultiplayerEnabled,
        bool const                            lanBroadcastIntent,
        ::Social::GamePublishSetting          xblBroadcastIntent,
        bool const                            commandsEnabled,
        ::EducationEditionOffer               eduOffer,
        ::GameVersion const&                  lastLoadedWithGameVersion,
        ::GameVersion const&                  minCompatibleClientVersion,
        ::StorageVersion                      storageVersion,
        ::Core::Path const&                   path,
        ::ContentIdentity const&              premiumContentIdentity,
        ::std::string const&                  messUserId,
        bool                                  isSingleUseWorld,
        ::EduSharedUriResource const&         eduSharedUriResource,
        ::Experiments const&                  experiments,
        ::BaseGameVersion const&              baseGameVersion,
        ::Editor::WorldType                   editorWorldType,
        bool                                  uncompleteWorldFileOnDisk,
        ::std::optional<::CloudSaveLevelInfo> cloudSaveInfo
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI LevelSummary(
        ::std::string const&                  id,
        ::std::string const&                  name,
        int64                                 lastSaved,
        ::GameType                            gameType,
        bool                                  isHardcore,
        bool                                  playerHasDied,
        int                                   time,
        bool                                  showDaysPlayed,
        ::SharedTypes::Legacy::Difficulty     gameDifficulty,
        ::LevelSeed64                         seed,
        int                                   npv,
        uint64                                sizeOnDisk,
        bool                                  confirmedPlatformLockedContent,
        bool                                  isMultiplayerEnabled,
        bool                                  lanBroadcastIntent,
        ::Social::GamePublishSetting          xblBroadcastIntent,
        bool                                  commandsEnabled,
        ::EducationEditionOffer               eduOffer,
        ::GameVersion const&                  lastLoadedWithGameVersion,
        ::GameVersion const&                  minCompatibleClientVersion,
        ::StorageVersion                      storageVersion,
        ::Core::Path const&                   path,
        ::ContentIdentity const&              premiumContentIdentity,
        ::std::string const&                  messUserId,
        bool const                            isSingleUseWorld,
        ::EduSharedUriResource const&         eduSharedUriResource,
        ::Experiments const&                  experiments,
        ::BaseGameVersion const&              baseGameVersion,
        ::Editor::WorldType                   editorWorldType,
        bool const                            uncompleteWorldFileOnDisk,
        ::std::optional<::CloudSaveLevelInfo> cloudSaveInfo
    );
#endif

    MCNAPI LevelSummary(::LevelSummary const&);

    MCNAPI ~LevelSummary();

    MCNAPI void _initializeWorldIconPath(::Core::Path const& directory);

#if defined(LL_PLAT_A)
    MCNAPI ::CloudSaveLevelInfo const& getCloudSaveInfo() const;

    MCNAPI ::EduCloud::WorldSyncState const getEduCloudWorldSyncState() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getEducationCreatorId() const;

    MCNAPI ::std::string getEducationCreatorWorldId() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getPlayerHasDied() const;

    MCNAPI bool getShowDaysPlayed() const;

    MCNAPI int getTime() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool hasCloudSaveAssociation() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasValidId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isEditionCompatible() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isGameVersionCompatible() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isHardcore() const;

    MCNAPI bool isVersionCompatible() const;

    MCNAPI bool operator<(::LevelSummary const& rhs) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::LevelSummary const& rhs) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void reinitializeWorldIconPath(::Core::Path const& directory);

    MCNAPI void reinitializeWorldSize(::Core::Path const& directory);

    MCNAPI void removeCloudSave();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setCloudSave(::CloudSaveLevelInfo const& value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCloudSaveFileName(::std::string const& value);

    MCNAPI void setEduCloudWorldSyncState(::EduCloud::WorldSyncState const state);

    MCNAPI void setEducationCreatorId(::std::string const& id);

    MCNAPI void setEducationCreatorWorldId(::std::string const& id);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::LevelSummary& setId(::std::string Id);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::LevelSummary& setName(::std::string Name);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::LevelSummary& operator=(::LevelSummary const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LevelSummary(
        ::std::string const&                  id,
        ::std::string const&                  name,
        int64                                 lastSaved,
        ::GameType                            gameType,
        bool                                  isHardcore,
        bool                                  playerHasDied,
        int                                   time,
        bool                                  showDaysPlayed,
        ::SharedTypes::Legacy::Difficulty     gameDifficulty,
        ::LevelSeed64                         seed,
        int                                   npv,
        uint64                                sizeOnDisk,
        bool                                  confirmedPlatformLockedContent,
        bool                                  isMultiplayerEnabled,
        bool                                  lanBroadcastIntent,
        ::Social::GamePublishSetting          xblBroadcastIntent,
        bool                                  commandsEnabled,
        ::EducationEditionOffer               eduOffer,
        ::GameVersion const&                  lastLoadedWithGameVersion,
        ::GameVersion const&                  minCompatibleClientVersion,
        ::StorageVersion                      storageVersion,
        ::Core::Path const&                   path,
        ::ContentIdentity const&              premiumContentIdentity,
        ::std::string const&                  messUserId,
        bool const                            isSingleUseWorld,
        ::EduSharedUriResource const&         eduSharedUriResource,
        ::Experiments const&                  experiments,
        ::BaseGameVersion const&              baseGameVersion,
        ::Editor::WorldType                   editorWorldType,
        bool const                            uncompleteWorldFileOnDisk,
        ::std::optional<::CloudSaveLevelInfo> cloudSaveInfo
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LevelSummary& operator=(LevelSummary const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> buildCustomIconPath(::Core::Path const& worldDirectory);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::Core::PathBuffer<::std::string>
    buildScreenshotIconPath(::Core::Path const& worldDirectory, ::Core::Path const& previousScreenshotIconPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> buildWorldIconPath(::Core::Path const& worldDirectory);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& CUSTOM_ICON_FILENAME();

    MCNAPI static ::std::string const& DEFAULT_EDU_CLOUD_WORLD_ICON_FILENAME();

    MCNAPI static ::std::string const& DEFAULT_WORLD_ICON_FILENAME();

    MCNAPI static ::std::string const& INVALID_LEVEL_ID();

    MCNAPI static ::std::string const& SCREENSHOT_WORLD_ICON_FILENAME_EXTENSION();

    MCNAPI static ::std::string const& SCREENSHOT_WORLD_ICON_FILENAME_PREFIX();

    MCNAPI static ::Core::PathBuffer<::std::string> const& WORLD_ICON_FILENAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::std::string const& levelId,
        ::LevelData const&   levelData,
        ::Core::Path const&  levelDirectory,
        ::Core::Path const&  levelInfoDirectory,
        bool                 isBetaRetailLevel
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string const&                  id,
        ::std::string const&                  name,
        int64                                 lastSaved,
        ::GameType                            gameType,
        bool const                            isHardcore,
        bool const                            playerHasDied,
        int                                   time,
        bool const                            showDaysPlayed,
        ::SharedTypes::Legacy::Difficulty     gameDifficulty,
        ::LevelSeed64                         seed,
        int                                   npv,
        uint64                                sizeOnDisk,
        bool const                            confirmedPlatformLockedContent,
        bool const                            isMultiplayerEnabled,
        bool const                            lanBroadcastIntent,
        ::Social::GamePublishSetting          xblBroadcastIntent,
        bool const                            commandsEnabled,
        ::EducationEditionOffer               eduOffer,
        ::GameVersion const&                  lastLoadedWithGameVersion,
        ::GameVersion const&                  minCompatibleClientVersion,
        ::StorageVersion                      storageVersion,
        ::Core::Path const&                   path,
        ::ContentIdentity const&              premiumContentIdentity,
        ::std::string const&                  messUserId,
        bool                                  isSingleUseWorld,
        ::EduSharedUriResource const&         eduSharedUriResource,
        ::Experiments const&                  experiments,
        ::BaseGameVersion const&              baseGameVersion,
        ::Editor::WorldType                   editorWorldType,
        bool                                  uncompleteWorldFileOnDisk,
        ::std::optional<::CloudSaveLevelInfo> cloudSaveInfo
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                  id,
        ::std::string const&                  name,
        int64                                 lastSaved,
        ::GameType                            gameType,
        bool                                  isHardcore,
        bool                                  playerHasDied,
        int                                   time,
        bool                                  showDaysPlayed,
        ::SharedTypes::Legacy::Difficulty     gameDifficulty,
        ::LevelSeed64                         seed,
        int                                   npv,
        uint64                                sizeOnDisk,
        bool                                  confirmedPlatformLockedContent,
        bool                                  isMultiplayerEnabled,
        bool                                  lanBroadcastIntent,
        ::Social::GamePublishSetting          xblBroadcastIntent,
        bool                                  commandsEnabled,
        ::EducationEditionOffer               eduOffer,
        ::GameVersion const&                  lastLoadedWithGameVersion,
        ::GameVersion const&                  minCompatibleClientVersion,
        ::StorageVersion                      storageVersion,
        ::Core::Path const&                   path,
        ::ContentIdentity const&              premiumContentIdentity,
        ::std::string const&                  messUserId,
        bool const                            isSingleUseWorld,
        ::EduSharedUriResource const&         eduSharedUriResource,
        ::Experiments const&                  experiments,
        ::BaseGameVersion const&              baseGameVersion,
        ::Editor::WorldType                   editorWorldType,
        bool const                            uncompleteWorldFileOnDisk,
        ::std::optional<::CloudSaveLevelInfo> cloudSaveInfo
    );
#endif

    MCNAPI void* $constructor(::LevelSummary const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
