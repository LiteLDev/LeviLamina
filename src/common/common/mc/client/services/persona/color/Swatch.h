#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona::color {

struct Swatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16>                    mUnk46f7de;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6821f7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Swatch();

#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Swatch& operator=(Swatch const&);
    Swatch();
    Swatch(Swatch const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::persona::color::Swatch const& getInvalidSwatch();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace persona::color
