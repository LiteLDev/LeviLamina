#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/CountTracker.h"

class GameDataSaveTimer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point mNextSaveDataTime;
    ::std::chrono::nanoseconds const        mSaveTimeInterval;
    ::std::chrono::steady_clock::time_point mNextStorageCheckTime;
    ::Bedrock::Threading::CountTracker      mDeferStorageActionsRefCount;
    bool                                    mWasStoragePreviouslyDeferred;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameDataSaveTimer(::std::chrono::nanoseconds saveTimeInterval);
#endif

    MCNAPI ~GameDataSaveTimer();

#if defined(LL_PLAT_A)
    MCNAPI bool areStorageActionsAllowed() const;

    MCNAPI ::std::chrono::steady_clock::time_point
    calculateNextGameDataSaveTime(::std::chrono::steady_clock::time_point currentTime) const;

    MCNAPI bool isNextGameDataSaveTimeSet() const;

    MCNAPI bool isTimeForGameDataSave(::std::chrono::steady_clock::time_point currentTime) const;

    MCNAPI bool isTimeForStorageCheck(::std::chrono::steady_clock::time_point currentTime) const;

    MCNAPI void onAppSuspend();

    MCNAPI void onStartLeaveGame();

    MCNAPI void onUpdateAfterStorageDeferred(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI ::std::shared_ptr<void*> requestTimedStorageDeferment();

    MCNAPI void setNextGameDataSaveTime(::std::chrono::steady_clock::time_point nextGameDataSaveTime);

    MCNAPI void setNextStorageCheckTime(::std::chrono::steady_clock::time_point nextStorageCheckTime);

    MCNAPI void setWasStorageSavePreviouslyDeferred(bool wasStorageSavePreviouslyDeferred);

    MCNAPI bool wasStorageSavePreviouslyDeferred() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameDataSaveTimer(::std::chrono::nanoseconds saveTimeInterval);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameDataSaveTimer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::chrono::steady_clock::time_point
    calculateNextStorageCheckTime(::std::chrono::steady_clock::time_point currentTime);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::chrono::nanoseconds saveTimeInterval);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
