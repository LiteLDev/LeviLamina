#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/RTree.h"

// auto generated forward declare list
// clang-format off
struct BiomeNoiseTarget;
// clang-format on

class ParameterList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeNoiseTarget> mNoiseTargets;
    ::std::optional<::RTree>          mTree;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ParameterList(::std::vector<::BiomeNoiseTarget> const& targets);

    MCNAPI ~ParameterList();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParameterList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::vector<::BiomeNoiseTarget> const& targets);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
