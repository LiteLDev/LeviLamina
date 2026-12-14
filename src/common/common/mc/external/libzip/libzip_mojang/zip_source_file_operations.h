#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_source_file_operations {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk643f7d;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk50fc31;
#endif
    ::ll::UntypedStorage<8, 8> mUnkfd564a;
    ::ll::UntypedStorage<8, 8> mUnk62f45b;
    ::ll::UntypedStorage<8, 8> mUnk7403af;
    ::ll::UntypedStorage<8, 8> mUnk298a1f;
    ::ll::UntypedStorage<8, 8> mUnkea36fb;
    ::ll::UntypedStorage<8, 8> mUnk214eff;
    ::ll::UntypedStorage<8, 8> mUnkb68757;
    ::ll::UntypedStorage<8, 8> mUnk6c9883;
    ::ll::UntypedStorage<8, 8> mUnk5ebf94;
    ::ll::UntypedStorage<8, 8> mUnk43fe47;
    ::ll::UntypedStorage<8, 8> mUnkba54d6;
    ::ll::UntypedStorage<8, 8> mUnk6278cf;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_source_file_operations& operator=(zip_source_file_operations const&);
    zip_source_file_operations();
#endif
    // NOLINTEND
};
