#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_S)
#include "mc/molang/MolangVersion.h"
#endif
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/SkeletalHierarchyIndex.h"
#include "mc/world/actor/animation/BoneAnimationRelativeMode.h"
#include "mc/world/actor/animation/BoneBindingMethod.h"
#include "mc/world/actor/animation/BoneOrientationTransform.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/animation/BoneTransformType.h"
#endif

class BoneOrientation {
public:
    // member variables
    // NOLINTBEGIN
    int                         mParentBoneIndex;
    ::SkeletalHierarchyIndex    mParentSkeletalHierarchyIndex;
    ::HashedString              mName;
    ::Matrix                    mMatrix;
    ::BoneOrientationTransform  mTransform;
    ::BoneOrientationTransform  mDefaultTransform;
    ::std::unique_ptr<::Matrix> mLocalPreTransformMatrix;
    ::ExpressionNode            mBoneBindingExpression;
    ::Vec3                      mPivot;
    ::BoneBindingMethod         mBoneBindingMethod;
    ::BoneAnimationRelativeMode mRotationRelativeMode;
    bool                        mOverrideStackMatrix;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI BoneOrientation();

    MCNAPI BoneOrientation(::BoneOrientation const& rhs);
#endif

#if defined(LL_PLAT_C)
    MCNAPI BoneOrientation(::BoneOrientation&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit BoneOrientation(::HashedString const& boneName);
#endif

    MCNAPI ~BoneOrientation();

#if defined(LL_PLAT_A)
    MCNAPI void applyShortestPathBlend(
        ::BoneOrientation const& blendOut,
        ::BoneOrientation const& blendIn,
        float                    blendInWeight,
        float
    );

    MCNAPI ::ExpressionNode const* getBoneBindingExpression() const;

    MCNAPI ::BoneBindingMethod getBoneBindingMethod() const;

    MCNAPI ::Vec3 const& getCurrentTransformData(::BoneTransformType transformType) const;

    MCNAPI ::BoneOrientationTransform& getDefaultTransform();

    MCNAPI ::Matrix const& getMatrix() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI ::Vec3& getPivot();

    MCNAPI ::Vec3 const& getPivot() const;

    MCNAPI ::BoneAnimationRelativeMode getRotationRelativeMode() const;

    MCNAPI ::BoneOrientationTransform const& getTransform() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::BoneOrientation& operator=(::BoneOrientation const& rhs);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setBoneBindingExpression(::std::string const& bindingExpression, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setBoneBindingExpression(::std::string const& bindingExpression, ::MolangVersion const molangVersion);

    MCNAPI void setBoneBindingMethod(::BoneBindingMethod boneBindingMethod);

    MCNAPI void setCurrentTransformData(::BoneTransformType transformType, ::Vec3 const& data);

    MCNAPI void setDefaultPose();

    MCNAPI void setDefaultTransform(::BoneOrientationTransform const& transform);

    MCNAPI void setMatrix(::Matrix const& matrix);

    MCNAPI void setOverrideStackMatrix(bool arg);

    MCNAPI void setPivot(::Vec3 const& pivot);

    MCNAPI void setRotationRelativeMode(::BoneAnimationRelativeMode rotationRelativeMode);

    MCNAPI void setTransform(::BoneOrientationTransform const& transform);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BoneOrientation() = default;

    BoneOrientation(::BoneOrientation const& rhs) = default;
#endif

#if !defined(LL_PLAT_C)
    BoneOrientation(::BoneOrientation&&) = default;
#endif

#if defined(LL_PLAT_S)
    explicit BoneOrientation(::HashedString const& boneName);

    ::BoneOrientation& operator=(::BoneOrientation const& rhs) = default;
#endif

    ::BoneOrientation& operator=(::BoneOrientation&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::BoneOrientation& getIdentityBoneOrientation();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::BoneOrientation const& rhs);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::BoneOrientation&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::HashedString const& boneName);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
