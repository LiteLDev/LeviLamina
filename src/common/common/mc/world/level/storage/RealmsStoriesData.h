#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/RealmEventId.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
// clang-format on

class RealmsStoriesData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk913d8e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkbf0462;
    ::ll::UntypedStorage<8, 8>                     mUnk6be1a4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsStoriesData(::LevelStorage& levelStorage);

#if defined(LL_PLAT_S)
    MCNAPI ~RealmsStoriesData();

    MCNAPI void clearAllRealmEventsInLevelData();
#endif

    MCNAPI void setPlayerRealmEventPublished(::RealmEventId eventId, ::std::string const& xuid);

    MCNAPI void setWorldRealmEventPublished(::RealmEventId eventId);

    MCNAPI bool wasPlayerRealmEventPublished(::RealmEventId eventId, ::std::string const& xuid) const;

#if defined(LL_PLAT_A)
    MCNAPI bool wasWorldRealmEventPublished(::RealmEventId eventId) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RealmsStoriesData& operator=(RealmsStoriesData const&);
    RealmsStoriesData();
    RealmsStoriesData(RealmsStoriesData const&);
#endif

#if !defined(LL_PLAT_S)
    RealmsStoriesData& operator=(RealmsStoriesData const&);
    RealmsStoriesData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::RealmEventId getRealmEventIdFromInternalName(::std::string const& internalName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getRealmEventInternalName(::RealmEventId eventId);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& REALMS_STORIES_PREFIX();

    MCNAPI static ::std::map<::RealmEventId, ::std::string> const& mRealmEventInternalNames();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LevelStorage& levelStorage);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
