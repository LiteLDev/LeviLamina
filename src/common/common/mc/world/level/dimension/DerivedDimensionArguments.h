#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IClientDimensionExtensions;
class ILevel;
// clang-format on

struct DerivedDimensionArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevel&                                       mLevel;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>  mCreateTaskGroup;
    ::std::unique_ptr<::IClientDimensionExtensions> mClientExtensions;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DerivedDimensionArguments& operator=(DerivedDimensionArguments const&);
    DerivedDimensionArguments();
#endif
    // NOLINTEND
};
