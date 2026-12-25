#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SkeletalHierarchyIndex.h"

// auto generated forward declare list
// clang-format off
class DataDrivenGeometry;
class SkeletalHierarchyBone;
// clang-format on

class SkeletalHierarchy {
public:
    // member variables
    // NOLINTBEGIN
    ::SkeletalHierarchyIndex               mGlobalSkeletalHierarchyIndex;
    ::std::vector<::SkeletalHierarchyBone> mHierarchyBones;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SkeletalHierarchy();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SkeletalHierarchy(::DataDrivenGeometry const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkeletalHierarchy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SkeletalHierarchyIndex getSkeletalHierarchyIndex(::DataDrivenGeometry const& dataDrivenGeometry);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::std::unique_ptr<::SkeletalHierarchy>>& _globalSkeletalHierarchies();
#endif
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
