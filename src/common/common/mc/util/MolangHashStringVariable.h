#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

template <typename T0>
struct MolangHashStringVariable : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static T0 const& getDefaultErrorValue();
#endif
    // NOLINTEND
};
