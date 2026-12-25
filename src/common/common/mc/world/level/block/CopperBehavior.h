#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/CopperType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
struct CopperBlockSet;
// clang-format on

struct CopperBehavior {
public:
    // member variables
    // NOLINTBEGIN
    ::CopperBlockSet const& mBlockSet;
    ::CopperType            mType;
    bool                    mIsWaxed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CopperBehavior(::CopperBlockSet const& blockSet, ::HashedString const& thisBlock);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CopperBehavior& operator=(CopperBehavior const&);
    CopperBehavior();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CopperBlockSet const& blockSet, ::HashedString const& thisBlock);
    // NOLINTEND
};
