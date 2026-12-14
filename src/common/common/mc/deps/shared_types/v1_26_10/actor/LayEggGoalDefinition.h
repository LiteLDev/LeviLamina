#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseMoveToBlockGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

namespace SharedTypes::v1_26_10 {

struct LayEggGoalDefinition : public ::SharedTypes::BaseMoveToBlockGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                     mTargetBlocks;
    ::std::vector<::std::string>                     mTargetMaterialsAboveBlockStrings;
    bool                                             mAllowLayingFromBelow;
    bool                                             mUseDefaultAnimation;
    float                                            mLaySeconds;
    ::std::string                                    mEggType;
    ::SharedTypes::Legacy::LevelSoundEvent           mLayEggSound;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnLayEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LayEggGoalDefinition();

    MCNAPI LayEggGoalDefinition(::SharedTypes::v1_26_10::LayEggGoalDefinition&&);
#endif

    MCNAPI ~LayEggGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_10::LayEggGoalDefinition& operator=(::SharedTypes::v1_26_10::LayEggGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LayEggGoalDefinition& operator=(LayEggGoalDefinition const&);
    LayEggGoalDefinition(LayEggGoalDefinition const&);
#endif

#if defined(LL_PLAT_A)
    LayEggGoalDefinition& operator=(LayEggGoalDefinition const&);
    LayEggGoalDefinition();
    LayEggGoalDefinition(LayEggGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DEFAULT_EGG_TYPE();
#endif

    MCNAPI static ::std::vector<::std::string> const& DEFAULT_TARGET_BLOCKS();

    MCNAPI static ::std::vector<::std::string> const& DEFAULT_TARGET_MATERIALS_ABOVE_BLOCK_STRINGS();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_10::LayEggGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
