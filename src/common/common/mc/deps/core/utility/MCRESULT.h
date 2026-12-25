#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/MCCATEGORY.h"

struct MCRESULT : public ::ll::IndirectReturn<MCRESULT> {
public:
    // member variables
    // NOLINTBEGIN
    bool         mSuccess;
    ::MCCATEGORY mCategory;
    ushort       mCode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getFullCode() const;

    MCNAPI bool isSuccess() const;

    MCNAPI bool operator==(::MCRESULT const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MCRESULT(bool, ::MCCATEGORY, ushort);

    explicit MCRESULT(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MCRESULT();
    // NOLINTEND
};
