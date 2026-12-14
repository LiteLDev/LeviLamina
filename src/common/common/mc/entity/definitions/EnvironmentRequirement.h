#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockDescriptor;
// clang-format on

struct EnvironmentRequirement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7a92f3;
    ::ll::UntypedStorage<4, 4>  mUnk475b4a;
    ::ll::UntypedStorage<4, 4>  mUnk10a0ac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addBlockDescriptor(::BlockDescriptor const& blockDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI ~EnvironmentRequirement();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EnvironmentRequirement& operator=(EnvironmentRequirement const&);
    EnvironmentRequirement();
#endif

#if defined(LL_PLAT_A)
    EnvironmentRequirement& operator=(EnvironmentRequirement const&);
    EnvironmentRequirement();
    EnvironmentRequirement(EnvironmentRequirement const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
