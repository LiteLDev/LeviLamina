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
    MCNAPI ~EnvironmentRequirement();

    MCNAPI void addBlockDescriptor(::BlockDescriptor const& blockDescriptor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnvironmentRequirement& operator=(EnvironmentRequirement const&);
    EnvironmentRequirement();
    EnvironmentRequirement(EnvironmentRequirement const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
