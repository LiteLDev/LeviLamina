#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
// clang-format on

struct AABBHitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkd34e8f;
    ::ll::UntypedStorage<4, 12> mUnk17423e;
    ::ll::UntypedStorage<4, 12> mUnkda5952;
    ::ll::UntypedStorage<4, 12> mUnk6c9983;
    ::ll::UntypedStorage<1, 1>  mUnkd39019;
    ::ll::UntypedStorage<1, 1>  mUnk853310;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AABBHitResult(::Vec3 const&, ::Vec3 const&, ::BlockPos const&, uchar, ::Vec3 const&);

    AABBHitResult(::Vec3 const&, ::Vec3 const&, ::BlockPos const&, uchar, ::Vec3 const&, bool);

    AABBHitResult(::Vec3 const&, ::Vec3 const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AABBHitResult& operator=(AABBHitResult const&);
    AABBHitResult();
    // NOLINTEND
};
