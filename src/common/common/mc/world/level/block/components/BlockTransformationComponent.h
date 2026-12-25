#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec3.h"

class BlockTransformationComponent {
public:
    // BlockTransformationComponent inner types declare
    // clang-format off
    struct RotationType;
    struct ScaleType;
    // clang-format on

    // BlockTransformationComponent inner types define
    struct RotationType {
    public:
        // member variables
        // NOLINTBEGIN
        int    x;
        int    y;
        int    z;
        ::Vec3 pivot;
        // NOLINTEND
    };

    struct ScaleType {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 value;
        ::Vec3 pivot;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                         mShouldHandleSchematicValidation;
    ::Vec3                                       mTranslation;
    ::BlockTransformationComponent::RotationType mRotation;
    ::BlockTransformationComponent::ScaleType    mScale;
    ::Matrix                                     mTransformationMatrix;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockTransformationComponent(
        ::Vec3 const&                                       translation,
        ::BlockTransformationComponent::RotationType const& rotation,
        ::BlockTransformationComponent::ScaleType const&    scale
    );

    MCNAPI ::Vec3 getRotationDegrees() const;

    MCNAPI ::BlockTransformationComponent::RotationType const& getRotationType() const;

    MCNAPI ::Vec3 const& getScale() const;

    MCNAPI ::Matrix const& getTransformationMatrix() const;

    MCNAPI ::Vec3 const& getTranslation() const;

    MCNAPI bool shouldHandleSchematicValidation() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockTransformationComponent(
        ::Vec3 const&                                       translation,
        ::BlockTransformationComponent::RotationType const& rotation,
        ::BlockTransformationComponent::ScaleType const&    scale
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockTransformationComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Vec3 const&                                       translation,
        ::BlockTransformationComponent::RotationType const& rotation,
        ::BlockTransformationComponent::ScaleType const&    scale
    );
#endif
    // NOLINTEND
};
