#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"

struct PlayerListInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mPlayerName;
    ::ActorUniqueID    mId;
    ::mce::UUID        mUUID;
    ::std::string      mXUID;
    ::std::string      mPlatformOnlineId;
    bool               mIsOnXBL;
    bool               mIsPlatformIconVisible;
    bool               mIsPlatformProfileCardVisible;
    bool               mHasPlatformGamerpic;
    bool               mAllowGamerPics;
    ::ResourceLocation mGamerPicLocation;
    bool               mIsTeacher;
    bool               mIsHost;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerListInfo(::PlayerListInfo const&);

    MCNAPI PlayerListInfo(::PlayerListInfo&&);

    MCNAPI ~PlayerListInfo();

#if defined(LL_PLAT_C)
    MCNAPI ::PlayerListInfo& operator=(::PlayerListInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerListInfo& operator=(PlayerListInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PlayerListInfo const&);

    MCNAPI void* $constructor(::PlayerListInfo&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
