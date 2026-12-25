#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MolangEvalParams;
// clang-format on

struct MolangContextVariableMapWithCleanup : public ::ll::IndirectReturn<MolangContextVariableMapWithCleanup> {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangEvalParams& mEvalParams;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangContextVariableMapWithCleanup() = default;

    ~MolangContextVariableMapWithCleanup() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MolangContextVariableMapWithCleanup& operator=(MolangContextVariableMapWithCleanup const&);
#endif
    // NOLINTEND
};
