#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Font;
class ScreenContext;
class Vec2;
namespace mce { class Color; }
namespace mce::Font { struct RenderingParameters; }
namespace mce::framebuilder { class FrameBuilder; }
template <typename T0> class ServiceReference;
// clang-format on

namespace FontRenderingUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::tuple<::Vec2, ::Vec2> getUniformGridTextureTopLeftBottomRight(int i, bool subPixelOffset);

MCNAPI ::std::tuple<::Vec2, ::Vec2> getUniformGridTextureTopLeftBottomRight(int i, float charWidth, float charHeight);

MCNAPI bool isUsingEnvironmentalTextMaterial(
    ::ScreenContext const&                                       screenContext,
    ::ServiceReference<::mce::framebuilder::FrameBuilder> const& frameBuilder
);

MCNAPI bool isUsingNametagMaterial(
    uint64 const                                                 materialNameHash,
    ::ServiceReference<::mce::framebuilder::FrameBuilder> const& frameBuilder
);

MCNAPI bool isUsingUITextMaterial(
    ::ScreenContext const&                                       screenContext,
    ::ServiceReference<::mce::framebuilder::FrameBuilder> const& frameBuilder
);

MCNAPI bool supportsLinearClamp(::Font const& font, int glyphSheet, bool uiMaterial);

MCNAPI ::std::optional<::mce::Font::RenderingParameters> tryGetRenderingParameters(
    ::Font const&          font,
    ::ScreenContext const& screenContext,
    int                    glyphSheet,
    float const            guiScale,
    ::mce::Color const&    textColor,
    bool                   hasShadow,
    uint                   textureWidth,
    uint                   textureHeight,
    bool                   isUnicode
);
// NOLINTEND

} // namespace FontRenderingUtils
