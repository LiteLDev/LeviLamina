#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/PieceSide.h"
#include "mc/world/actor/player/persona/PersonaCharacterHandle.h"

struct SaveInfoUponRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::persona::PersonaCharacterHandle mCharacterHandle;
    ::std::function<void()>           mSaveRequestCallback;
    ::ll::UntypedStorage<8, 16>       mEquippedOffer;
    ::std::string                     mInitiallyEquippedId;
    ::SharedTypes::persona::PieceSide mPieceSide;
    int                               mSelectedEmoteSlot;
    // NOLINTEND
};
