#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/SkeletalHierarchyIndex.h"

class ModelPartLocator {
public:
    // member variables
    // NOLINTBEGIN
    ::SkeletalHierarchyIndex mSkeletalHierarchyIndex;
    int                      mBoneMapping;
    ::HashedString           mBoneName;
    ::HashedString           mName;
    ::Vec3                   mOffset;
    ::Vec3                   mPosition;
    ::Vec3                   mRotation;
    bool                     mIgnoreInheritedScale;
    ::Matrix                 mWorldAbsoluteTransform;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ModelPartLocator(
        ::std::string const& name,
        ::std::string const& boneName,
        ::Vec3 const&        localOffset,
        bool                 ignoreInheritedScale
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool compare(::ModelPartLocator const& rhs, bool compareSkeletalHierarchyIndexAndBoneMapping) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Matrix const& getWorldAbsoluteTransform() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setWorldAbsoluteTransform(::Matrix const& transform);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModelPartLocator() = default;

#if !defined(LL_PLAT_A)
    ModelPartLocator(
        ::std::string const& name,
        ::std::string const& boneName,
        ::Vec3 const&        localOffset,
        bool                 ignoreInheritedScale
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const& name,
        ::std::string const& boneName,
        ::Vec3 const&        localOffset,
        bool                 ignoreInheritedScale
    );
#endif
    // NOLINTEND
};
