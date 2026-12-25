#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/rendering/TextureCubeFace.h"

// auto generated forward declare list
// clang-format off
namespace dragon::rendering { struct Camera; }
// clang-format on

namespace PointLighting {

class PointLightShadowProbe {
public:
    // PointLightShadowProbe inner types declare
    // clang-format off
    struct FaceState;
    // clang-format on

    // PointLightShadowProbe inner types define
    struct FaceState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mActiveTileHandle;
        ushort                      mActiveDimension;
        ::ll::UntypedStorage<8, 32> mPendingTileHandle;
        ushort                      mPendingDimension;
        uint64                      mLastGrownMs;
        uint64                      mLastShrinkMs;
        uint64                      mLastInvalidateMs;
        uint64                      mLastBudgetSkipMs;
        uint64                      mFailureCount;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3                                                        mLightWorldPosition;
    uchar                                                              mVanillaBrightness;
    ::std::array<::PointLighting::PointLightShadowProbe::FaceState, 6> mFaceStates;
    uint64                                                             mLastAccessedMs;
    bool                                                               mIsVisibleThisFrame;
    bool                                                               mIsFreshProbe;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointLightShadowProbe(::glm::vec3 const&, uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PointLightShadowProbe();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dragon::rendering::Camera createTileCamera(
        ::glm::vec3 const&                   probePos,
        ::glm::vec3 const&                   worldOrigin,
        ::dragon::rendering::TextureCubeFace face,
        ushort                               dimension,
        float                                nearPlane,
        float                                farPlane
    );
    // NOLINTEND
};

} // namespace PointLighting
