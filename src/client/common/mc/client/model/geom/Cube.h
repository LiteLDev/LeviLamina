#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/QuadUVRotation.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class PolygonQuad;
class TextureOffset;
// clang-format on

class Cube {
public:
    // Cube inner types declare
    // clang-format off
    struct FaceUVData;
    // clang-format on

    // Cube inner types define
    struct FaceUVData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec2           mUV;
        ::Vec2           mUVSize;
        int              mMaterialInstanceListIndex;
        bool             mFaceValid;
        ::QuadUVRotation mUvRotation;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                              mOrigin;
    ::Vec3                              mSize;
    ::Vec3                              mRotation;
    ::Vec3                              mCubePivot;
    ::std::vector<::PolygonQuad>        mPolygons;
    ::mce::Color                        mColor;
    bool                                mMirrored;
    ::std::array<::Cube::FaceUVData, 6> mFaceData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Cube(
        ::Vec3 const&          point,
        ::Vec3 const&          extents,
        float                  growAmount,
        bool                   shouldMirror,
        ::Vec2 const&          inTexExtents,
        ::TextureOffset const& inTexOffs,
        ::mce::Color const&    color
    );

#if defined(LL_PLAT_C)
    MCNAPI ~Cube();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cube() = default;

    Cube(::Cube const&) = default;

    Cube(::Cube&&) = default;

    Cube(
        ::Vec3 const&,
        ::Vec3 const&,
        float,
        bool,
        ::std::array<::Cube::FaceUVData, 6> const&,
        ::Vec2 const&,
        ::mce::Color const&
    );

#if defined(LL_PLAT_A)
    ~Cube() = default;
#endif

    ::Cube operator=(::Cube const&);

    ::Cube& operator=(::Cube&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Vec3 const&          point,
        ::Vec3 const&          extents,
        float                  growAmount,
        bool                   shouldMirror,
        ::Vec2 const&          inTexExtents,
        ::TextureOffset const& inTexOffs,
        ::mce::Color const&    color
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
