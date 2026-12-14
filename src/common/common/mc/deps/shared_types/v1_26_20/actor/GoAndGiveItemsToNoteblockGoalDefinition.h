#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct GoAndGiveItemsToNoteblockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                           mRunSpeed;
    float                                                           mReachBlockDistance;
    int                                                             mListenTime;
    float                                                           mThrowForce;
    float                                                           mVerticalThrowMul;
    ::SharedTypes::Legacy::LevelSoundEvent                          mThrowSound;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnItemThrowTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GoAndGiveItemsToNoteblockGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_REACH_BLOCK_DISTANCE();

    MCNAPI static float const& DEFAULT_RUN_SPEED();

    MCNAPI static float const& DEFAULT_THROW_FORCE();

    MCNAPI static float const& DEFAULT_VERTICAL_THROW_MUL();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
