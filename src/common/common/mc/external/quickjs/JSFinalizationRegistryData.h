#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSFinalizationRegistryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7b1a76;
    ::ll::UntypedStorage<8, 16> mUnkd5b9e5;
    ::ll::UntypedStorage<8, 8>  mUnk8dffee;
    ::ll::UntypedStorage<8, 16> mUnk5eb40b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSFinalizationRegistryData& operator=(JSFinalizationRegistryData const&);
    JSFinalizationRegistryData();
#endif
    // NOLINTEND
};
