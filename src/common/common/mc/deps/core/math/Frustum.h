#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct FrustumEdges;
#endif
// clang-format on

class Frustum {
public:
    // Frustum inner types define
    enum class FrustumSide : uchar {
        Right            = 0,
        Left             = 1,
        Bottom           = 2,
        Top              = 3,
        Back             = 4,
        Front            = 5,
        NumFrustumPlanes = 6,
    };

    enum class Plane : uchar {
        PlaneNormalX          = 0,
        PlaneNormalY          = 1,
        PlaneNormalZ          = 2,
        PlaneToOriginDistance = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 96> mUnkfc8e32;
    ::ll::UntypedStorage<4, 48> mUnk684f6f;
    ::ll::UntypedStorage<4, 48> mUnk5fb995;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Frustum();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void calculateFrustum(::glm::mat4x4 const& mvp);

    MCNAPI bool cubeInFrustum(::glm::vec3 const& min, ::glm::vec3 const& max) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::FrustumEdges const& getNearClippingPlaneEdges() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool pointInFrustum(::glm::vec3 const& point) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setupFrustum(::Frustum::FrustumSide const side, ::glm::vec3 const& normals, float const distance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Frustum() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Frustum& operator=(Frustum const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Frustum getFrustum(::glm::mat4x4 const& mvp);

    MCNAPI static ::Frustum
    getFrustum(::glm::mat4x4 const& projection, ::glm::mat4x4 const& view, ::glm::mat4x4 const& world);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
