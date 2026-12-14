#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct DynamicAmbientSound;
// clang-format on

class AmbientSoundServerComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DynamicAmbientSound> mDynamicSounds;
    ::std::string                        mDefaultEventName;
    uint                                 mReevaluationTimeTicks;
    uint                                 mTicksSinceReevaluation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AmbientSoundServerComponent(::AmbientSoundServerComponent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AmbientSoundServerComponent& operator=(AmbientSoundServerComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AmbientSoundServerComponent const&);
    // NOLINTEND
};
