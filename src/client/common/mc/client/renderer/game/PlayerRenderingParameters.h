#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerRenderingParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::mat4x4                  mView;
    ::glm::mat4x4                  mProjection;
    ::std::optional<::glm::mat4x4> mItemInHandView;
    ::std::optional<::glm::mat4x4> mItemInHandProjection;
    float                          mAspectRatio;
    ::glm::vec3                    mWorldOrigin;
    // NOLINTEND
};
