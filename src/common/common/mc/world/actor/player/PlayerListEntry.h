#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/SerializedSkinRef.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

class PlayerListEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID     mId;
    ::mce::UUID         mUUID;
    ::std::string       mName;
    ::std::string       mXUID;
    ::std::string       mPlayFabId;
    ::std::string       mPlatformOnlineId;
    ::BuildPlatform     mBuildPlatform;
    ::SerializedSkinRef mSkin;
    ::mce::Color        mColor;
    bool                mIsTeacher;
    bool                mIsHost;
    bool                mIsSubClient;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PlayerListEntry();

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit PlayerListEntry(::Player const& player);

    LL_PLATVAL_CA(MCAPI, MCNAPI) PlayerListEntry(::PlayerListEntry const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerListEntry();

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerListEntry clone() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::PlayerListEntry cloneExceptSkin() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::PlayerListEntry& operator=(::PlayerListEntry&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerListEntry(::PlayerListEntry&&) = default;

    explicit PlayerListEntry(::mce::UUID);

#if !defined(LL_PLAT_C)
    ::PlayerListEntry& operator=(::PlayerListEntry&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerListEntry& operator=(PlayerListEntry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Player const& player);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::PlayerListEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
