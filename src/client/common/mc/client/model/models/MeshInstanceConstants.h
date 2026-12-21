#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/CameraMatrices.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
// clang-format on

class MeshInstanceConstants {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec4           OVERLAY_COLOR;
    ::glm::vec4           TILE_LIGHT_COLOR;
    ::glm::vec2           TILE_LIGHT_INTENSITY;
    ::glm::vec4           BLOCK_LIGHT_COLOR;
    ::glm::vec4           CHANGE_COLOR;
    ::glm::vec4           GLINT_COLOR;
    ::glm::vec4           UV_ANIM;
    ::glm::vec4           MULTIPLICATIVE_TINT_CHANGE_COLOR;
    ::glm::vec2           UV_OFFSET;
    ::glm::vec2           UV_ROTATION;
    ::glm::vec2           UV_SCALE;
    ::mce::CameraMatrices mCamera;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI MeshInstanceConstants(::MeshInstanceConstants&&);
#endif

    MCNAPI explicit MeshInstanceConstants(::ScreenContext& screenContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MeshInstanceConstants& operator=(MeshInstanceConstants const&);
    MeshInstanceConstants();
    MeshInstanceConstants(MeshInstanceConstants const&);
#endif

#if defined(LL_PLAT_A)
    MeshInstanceConstants();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::MeshInstanceConstants&&);
#endif

    MCNAPI void* $constructor(::ScreenContext& screenContext);
    // NOLINTEND
};
