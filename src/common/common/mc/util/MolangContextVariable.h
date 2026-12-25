#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangHashStringVariable.h"
#include "mc/util/MolangVariableIndex.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

struct MolangContextVariable : public ::MolangHashStringVariable<::MolangContextVariable> {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangVariableIndex mMolangVariableIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MolangContextVariable(::HashedString value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangContextVariable();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HashedString value);
    // NOLINTEND
};
