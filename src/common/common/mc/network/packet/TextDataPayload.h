#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

struct TextDataPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                 mText;
    bool                          mUseRotation;
    ::std::optional<::mce::Color> mBackgroundColor;
    float                         mLineGapHeight;
    bool                          mDepthTest;
    bool                          mShowBackface;
    bool                          mShowTextBackface;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::TextDataPayload const&) const;
    // NOLINTEND
};
