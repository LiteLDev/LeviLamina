#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/EditorRenderingModifiableConfig.h"
#include "mc/client/renderer/RenderingResourcePackJsonConfig.h"

class LightingGroup : public ::RenderingResourcePackJsonConfig, public ::EditorRenderingModifiableConfig {
public:
    // LightingGroup inner types declare
    // clang-format off
    struct Emissive;
    struct LightingDescription;
    struct StaticDirectionalLight;
    // clang-format on

    // LightingGroup inner types define
    enum class ColorKeyFrameType : uchar {
        RGBA = 0,
        RGB  = 1,
    };

    struct Emissive {};

    struct LightingDescription {};

    struct StaticDirectionalLight {};

    template <ushort T0, ushort T1, ushort T2>
    struct AmbientLightImpl {};

    template <::LightingGroup::ColorKeyFrameType T0>
    struct ColorKeyFrames {};

    template <::LightingGroup::ColorKeyFrameType T0>
    struct KeyframedDirectionalLightImpl {};

    template <ushort T0, ushort T1, ushort T2>
    struct LightingImpl {};

    template <ushort T0, ushort T1, ushort T2>
    struct LightingImplBase {};

    template <::LightingGroup::ColorKeyFrameType T0>
    struct OrbitalLights {};

    template <ushort T0, ushort T1, ushort T2>
    struct SkyIntensityImpl {};
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::LightingGroup::KeyframedDirectionalLightImpl<(::LightingGroup::ColorKeyFrameType)0> const&,
    ::LightingGroup::KeyframedDirectionalLightImpl<(::LightingGroup::ColorKeyFrameType)0> const&
);

MCNAPI bool operator==(
    ::LightingGroup::KeyframedDirectionalLightImpl<(::LightingGroup::ColorKeyFrameType)1> const&,
    ::LightingGroup::KeyframedDirectionalLightImpl<(::LightingGroup::ColorKeyFrameType)1> const&
);

MCNAPI bool
operator==(::LightingGroup::AmbientLightImpl<1, 26, 0> const&, ::LightingGroup::AmbientLightImpl<1, 26, 0> const&);
// NOLINTEND
