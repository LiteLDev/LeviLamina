#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/BasicTimer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/MobEvent.h"
#include "mc/world/level/MobEventsIndex.h"

// auto generated forward declare list
// clang-format off
class ILevelStorageManagerConnector;
class LevelStorage;
// clang-format on

class MobEvents {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::MobEvent, 3>     mMobEvents;
    ::BasicTimer                    mSaveTimer;
    ::LevelStorage&                 mLevelStorage;
    bool                            mEventsEnabled;
    bool                            mNeedsToSave;
    ::Bedrock::PubSub::Subscription mOnSaveSubscription;
    ::Bedrock::PubSub::Subscription mOnLevelStorageManagerStartLeaveGameSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MobEvents();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MobEvents(::LevelStorage& levelStorage);

    MCNAPI void _onSaveEvent(::LevelStorage&);

#if defined(LL_PLAT_A)
    MCNAPI bool areEventsEnabled() const;

    MCNAPI ::MobEvent const& getEvent(::MobEventsIndex eventIndex) const;
#endif

    MCNAPI ::MobEventsIndex getIndexFromName(::std::string const& name) const;

    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI bool isEnabled(::MobEventsIndex eventIndex) const;

    MCNAPI void setEnabled(::MobEventsIndex eventIndex, bool newVal);

    MCNAPI void setEventsEnabled(bool newVal);

    MCNAPI void setMarketplaceDefaults();

    MCNAPI void tick();
#endif

    MCNAPI void writeToLevelStorage();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobEvents(::MobEvents const&) = default;

    ::MobEvents& operator=(::MobEvents const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobEvents();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& EVENTS_ENABLED_STRING();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LevelStorage& levelStorage);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
