#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/minecraft_renderer/framebuilder/HighlightDrawMode.h"

namespace mce::framebuilder::gamecomponents {

struct EditorHighlightConfiguration {
public:
    // EditorHighlightConfiguration inner types declare
    // clang-format off
    struct Style;
    // clang-format on

    // EditorHighlightConfiguration inner types define
    struct Style {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::Color mColor;
        ::mce::Color mOutlineColor;
        ::mce::Color mBlockEdgeColor;
        float        mAlpha;
        float        mOutlineWidth;
        float        mBlockEdgeThickness;
        float        mHiddenBlocksAlpha;
        float        mOverlayTextureStretch;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                              mSelectedBlocksOverlayTex;
    ::mce::framebuilder::gamecomponents::HighlightDrawMode                   mDrawMode;
    ::mce::framebuilder::gamecomponents::EditorHighlightConfiguration::Style mStyle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorHighlightConfiguration();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce::framebuilder::gamecomponents
