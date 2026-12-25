#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
struct ActorUniqueID;
// clang-format on

class BalloonComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mAttachedID;
    float           mMaxHeight;
    bool            mShouldDropAttached;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BalloonComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void computeMaxHeight(::Actor& owner);
#endif

    MCNAPI void detach(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getAttachedActor(::Actor& owner);

    MCNAPI float getMaxHeight() const;
#endif

    MCNAPI void integrate(::Actor& owner);

    MCNAPI void onRemoved(::Actor& owner, bool shouldPop);

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void setAttachedActor(::Actor& owner, ::Actor& toAttach);

    MCNAPI bool shouldPop(::Actor& owner, bool& removeAttached);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BalloonComponent() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Actor* getBalloonForActor(::Actor const& actor);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& ATTACHED_TAG();

    MCNAPI static ::std::string const& MAX_HEIGHT_TAG();

    MCNAPI static ::std::string const& SHOULD_DROP_TAG();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
