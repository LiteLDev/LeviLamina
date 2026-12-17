#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class ModelPart;
// clang-format on

class SkeletalHierarchyBone {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    ::Vec3         mPos;
    int            mParentIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SkeletalHierarchyBone();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SkeletalHierarchyBone(::ModelPart const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkeletalHierarchyBone();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
