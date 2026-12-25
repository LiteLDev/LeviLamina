#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BatchClippingState {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2 mTopLeftClip;
    ::glm::vec2 mBottomRightClip;
    bool        mClipsChildren;
    bool        mEnableScissorTest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool isEquivalent(::BatchClippingState const& batchClippingState) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BatchClippingState() = default;
    // NOLINTEND
};
