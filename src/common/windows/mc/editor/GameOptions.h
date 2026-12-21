#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/editor/ProjectExportType.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/level/DaylightCycle.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/storage/VanillaPlayerWaypointMode.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

namespace Editor {

class GameOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                     mWorldName;
    ::std::optional<::Vec3>                            mSpawnPosition;
    ::std::optional<::GameType>                        mGameMode;
    ::std::optional<::SharedTypes::Legacy::Difficulty> mDifficulty;
    ::std::optional<bool>                              mHardcore;
    ::std::optional<bool>                              mKeepPlayerData;
    ::std::optional<bool>                              mStartingMap;
    ::std::optional<bool>                              mBonusChest;
    ::std::optional<bool>                              mShowCoordinates;
    ::std::optional<::VanillaPlayerWaypointMode>       mPlayerWaypoints;
    ::std::optional<bool>                              mShowDaysPlayed;
    ::std::optional<bool>                              mRecipeUnlocking;
    ::std::optional<bool>                              mLimitedCrafting;
    ::std::optional<bool>                              mFireSpreads;
    ::std::optional<bool>                              mTNTExplodes;
    ::std::optional<bool>                              mRespawnBlocksExplode;
    ::std::optional<bool>                              mMobLoot;
    ::std::optional<bool>                              mNaturalRegeneration;
    ::std::optional<bool>                              mTileDrops;
    ::std::optional<bool>                              mBedsWork;
    ::std::optional<int>                               mSleepSkipPercent;
    ::std::optional<bool>                              mImmediateRespawn;
    ::std::optional<bool>                              mShowDeathMessage;
    ::std::optional<int>                               mRespawnRadius;
    ::std::optional<::std::string>                     mDimensionId;
    ::std::optional<int>                               mSimulationDistance;
    ::std::optional<bool>                              mShowItemTags;
    ::std::optional<bool>                              mMultiplayerGame;
    ::std::optional<::Social::GamePublishSetting>      mPlayerAccess;
    ::std::optional<::PlayerPermissionLevel>           mPlayerPermissions;
    ::std::optional<bool>                              mLANVisibility;
    ::std::optional<bool>                              mFriendlyFire;
    ::std::optional<bool>                              mCheats;
    ::std::optional<::DaylightCycle>                   mDaylightCycle;
    ::std::optional<int>                               mTimeOfDay;
    ::std::optional<int>                               mWeather;
    ::std::optional<bool>                              mKeepInventory;
    ::std::optional<bool>                              mMobSpawning;
    ::std::optional<bool>                              mMobGriefing;
    ::std::optional<bool>                              mEntitiesDropLoot;
    ::std::optional<bool>                              mDisableWeather;
    ::std::optional<bool>                              mEducationEdition;
    ::std::optional<bool>                              mCommandBlockEnabled;
    ::std::optional<bool>                              mCommandBlockOutput;
    ::std::optional<bool>                              mSendCommandFeedback;
    ::std::optional<int>                               mMaxCommandChainLength;
    ::std::optional<bool>                              mFireDamage;
    ::std::optional<bool>                              mFreezeDamage;
    ::std::optional<bool>                              mFallDamage;
    ::std::optional<bool>                              mDrowningDamage;
    ::std::optional<bool>                              mInsomnia;
    ::std::optional<bool>                              mShowBorderEffect;
    ::std::optional<int>                               mFunctionCommandLimit;
    ::std::optional<int>                               mRandomTickSpeed;
    ::std::optional<::Editor::ProjectExportType>       mExportType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameOptions(::Editor::GameOptions const&);

    MCNAPI ~GameOptions();

    MCNAPI void applyToLevelData(::LevelData& levelData) const;

    MCNAPI ::Editor::GameOptions& operator=(::Editor::GameOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::GameOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
