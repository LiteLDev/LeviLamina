#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BiomeReplacementUI {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3a2a86;
    ::ll::UntypedStorage<4, 4>  mUnk187ec9;
    ::ll::UntypedStorage<4, 4>  mUnk7d4e1e;
    ::ll::UntypedStorage<8, 8>  mUnkc4e111;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BiomeReplacementUI();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeReplacementUI& operator=(BiomeReplacementUI const&);
    BiomeReplacementUI();
    BiomeReplacementUI(BiomeReplacementUI const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
