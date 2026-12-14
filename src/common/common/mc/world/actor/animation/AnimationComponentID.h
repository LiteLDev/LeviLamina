#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/world/actor/animation/AttachableSlotIndex.h"

// auto generated forward declare list
// clang-format off
struct ActorUniqueID;
// clang-format on

class AnimationComponentID {
public:
    // member variables
    // NOLINTBEGIN
    union {
        uint64 mActorUniqueId   : 54;
        uint64 mSubClientId     : 4;
        uint64 mAttachableIndex : 6;
        uint64 mAllBits;
    } mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AnimationComponentID(
        ::ActorUniqueID const& actorUniqueId,
        ::SubClientId          subClientId,
        ::AttachableSlotIndex  attachableIndex
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimationComponentID() = default;

#if !defined(LL_PLAT_A)
    AnimationComponentID(
        ::ActorUniqueID const& actorUniqueId,
        ::SubClientId          subClientId,
        ::AttachableSlotIndex  attachableIndex
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ActorUniqueID const& actorUniqueId,
        ::SubClientId          subClientId,
        ::AttachableSlotIndex  attachableIndex
    );
#endif
    // NOLINTEND
};
