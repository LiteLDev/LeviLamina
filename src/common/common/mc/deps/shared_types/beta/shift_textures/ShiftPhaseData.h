#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/shift_textures/ShiftNoiseAlignmentData.h"

namespace SharedTypes::Beta {

struct ShiftPhaseData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                 mTexture;
    uint                                                          mLocalTransitionTicks;
    ::std::optional<::SharedTypes::Beta::ShiftNoiseAlignmentData> mNoiseAlignment;
    // NOLINTEND
};

} // namespace SharedTypes::Beta
