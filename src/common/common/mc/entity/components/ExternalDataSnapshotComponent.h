#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"
#include "mc/input/ClientPlayMode.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/storage/AdventureSettings.h"

struct ExternalDataSnapshotComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientPlayMode    mPlayMode;
    float               mSmoothRotationSpeed;
    ::InputMode         mInputMode;
    ::GameType          mGameType;
    ::AdventureSettings mAdventureSettings;
    bool                mIsInWorldAndNotShowingAnyMenuScreens;
    bool                mIsPausingGame;
    // NOLINTEND
};
