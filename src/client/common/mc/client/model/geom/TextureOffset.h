#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TextureOffset {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int y;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextureOffset();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureOffset() = default;

    TextureOffset(::TextureOffset const&) = default;

    TextureOffset(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureOffset& operator=(TextureOffset const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
