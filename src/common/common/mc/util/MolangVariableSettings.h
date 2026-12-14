#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangVariableIndex.h"
#include "mc/util/MolangVariableSetting_AccessSpecifier.h"

struct MolangVariableSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangVariableIndex                   mIndex;
    ::MolangVariableSetting_AccessSpecifier mAccessSpecifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MolangVariableSettings(::MolangVariableIndex index, ::MolangVariableSetting_AccessSpecifier accessSpecifier);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MolangVariableSettings(::MolangVariableIndex index, ::MolangVariableSetting_AccessSpecifier accessSpecifier);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangVariableSettings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MolangVariableIndex index, ::MolangVariableSetting_AccessSpecifier accessSpecifier);
#endif
    // NOLINTEND
};
