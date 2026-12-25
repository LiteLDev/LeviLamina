#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/optional_ref.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct MoveInputComponent;
struct PlayerInputRequestComponent;
// clang-format on

namespace SneakTriggerSystem {

struct DetermineStatusArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::MoveInputComponent const&                    mMoveInput;
    ::PlayerInputRequestComponent const&           mInputRequest;
    ::ActorDataFlagComponent const&                mActorData;
    bool const                                     mIsCrawlingEnabled;
    ::GameType                                     mDefaultGameType;
    bool                                           mWasInWater;
    bool                                           mIsRiding;
    ::optional_ref<::ActorGameTypeComponent const> mActorGameType;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DetermineStatusArgs& operator=(DetermineStatusArgs const&);
    DetermineStatusArgs();
#endif
    // NOLINTEND
};

} // namespace SneakTriggerSystem
