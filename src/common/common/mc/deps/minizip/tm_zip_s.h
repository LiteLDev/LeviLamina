#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct tm_zip_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc206ad;
    ::ll::UntypedStorage<4, 4> mUnk8e90de;
    ::ll::UntypedStorage<4, 4> mUnk7c73d6;
    ::ll::UntypedStorage<4, 4> mUnka45713;
    ::ll::UntypedStorage<4, 4> mUnka1bdd0;
    ::ll::UntypedStorage<4, 4> mUnkc5b0b6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    tm_zip_s& operator=(tm_zip_s const&);
    tm_zip_s();
#endif
    // NOLINTEND
};
