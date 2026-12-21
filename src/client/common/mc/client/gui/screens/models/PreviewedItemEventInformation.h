#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/IMinecraftEventing.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/player/persona/ProfileType.h"

struct PreviewedItemEventInformation {
public:
    // member variables
    // NOLINTBEGIN
    int                                 mPieceIndex;
    ::mce::UUID                         mPieceId;
    ::std::string                       mProductId;
    ::std::string                       mCreatorId;
    ::std::string                       mCreatorName;
    ::IMinecraftEventing::PromotionType mPromotionType;
    ::persona::ProfileType              mProfileType;
    int                                 mRow;
    int                                 mCol;
    double                              mSecondsToLoad;
    bool                                mIsOwned;
    bool                                mEventSent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PreviewedItemEventInformation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
