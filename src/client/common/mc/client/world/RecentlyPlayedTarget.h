#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedTargetType.h"

namespace World {

class RecentlyPlayedTarget {
public:
    // member variables
    // NOLINTBEGIN
    ::World::RecentlyPlayedTargetType mType;
    ::std::string                     mCanonicalId;
    ::std::optional<::std::string>    mLevelId;
    ::std::optional<bool>             mIsEditorWorld;
    ::std::optional<::std::string>    mNetherNetId;
    ::std::optional<::std::string>    mRakNetGuid;
    ::std::optional<::std::string>    mWebRtcNetworkId;
    ::std::optional<::std::string>    mHostGuid;
    ::std::optional<::std::string>    mRealmId;
    ::std::optional<::std::string>    mExternalServerAddress;
    ::std::optional<::std::string>    mThirdPartyServerId;
    ::std::optional<::std::string>    mExperienceId;
    ::std::optional<::std::string>    mWorldId;
    ::std::optional<::std::string>    mFriendId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RecentlyPlayedTarget(::World::RecentlyPlayedTarget const&);

    MCNAPI RecentlyPlayedTarget(::World::RecentlyPlayedTarget&&);

    MCNAPI ~RecentlyPlayedTarget();

    MCNAPI bool isSameDestination(::World::RecentlyPlayedTarget const& other) const;

    MCNAPI ::World::RecentlyPlayedTarget mergeDestinationIdentity(::World::RecentlyPlayedTarget const& other) const;

    MCNAPI ::World::RecentlyPlayedTarget& operator=(::World::RecentlyPlayedTarget&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedTarget& operator=(RecentlyPlayedTarget const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::World::RecentlyPlayedTarget experience(
        ::std::string                  experienceId,
        ::std::optional<::std::string> worldId,
        ::std::optional<::std::string> friendId
    );

#if defined(LL_PLAT_C)
    MCNAPI static ::World::RecentlyPlayedTarget externalServer(::std::string address, int port);
#endif

    MCNAPI static ::World::RecentlyPlayedTarget friendWorld(
        ::std::string                  levelId,
        int64                          realmId,
        ::std::optional<::std::string> netherNetId,
        ::std::optional<::std::string> rakNetGuid
    );

    MCNAPI static ::World::RecentlyPlayedTarget
    lanWorld(::std::string hostGuid, ::std::optional<::std::string> webRtcNetworkId);

    MCNAPI static ::World::RecentlyPlayedTarget localWorld(::std::string levelId, bool isEditorWorld);

    MCNAPI static ::World::RecentlyPlayedTarget realmWorld(int64 realmId);

    MCNAPI static ::World::RecentlyPlayedTarget thirdPartyServer(::std::string productId);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::RecentlyPlayedTarget const&);

    MCNAPI void* $constructor(::World::RecentlyPlayedTarget&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
