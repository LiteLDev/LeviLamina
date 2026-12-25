#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/EditorRenderingModifiableConfig.h"
#include "mc/client/renderer/RenderingResourcePackJsonConfig.h"

class SkyboxConfig : public ::RenderingResourcePackJsonConfig, public ::EditorRenderingModifiableConfig {
public:
    // SkyboxConfig inner types declare
    // clang-format off
    struct SkyboxConfigSettingsV0;
    // clang-format on

    // SkyboxConfig inner types define
    struct SkyboxConfigSettingsV0 {
    public:
        // SkyboxConfigSettingsV0 inner types declare
        // clang-format off
        struct SkyboxParameters;
        // clang-format on

        // SkyboxConfigSettingsV0 inner types define
        struct SkyboxParameters {
        public:
            // SkyboxParameters inner types declare
            // clang-format off
            struct Description;
            struct Lighting;
            // clang-format on

            // SkyboxParameters inner types define
            struct Description {};

            struct Lighting {};
        };
    };
};
