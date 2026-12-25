#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MolangEvalParams;
// clang-format on

struct MolangEvalStackState {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mContinueIndexStackSize;
    uint64 mBreakIndexStackSize;
    uint64 mDataStackSize;
    uint64 mMissingVariableOrActorIndexStackSize;
    uint64 mPublicAccessModeStackSize;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangEvalStackState(::MolangEvalParams&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangEvalStackState();
    // NOLINTEND
};
