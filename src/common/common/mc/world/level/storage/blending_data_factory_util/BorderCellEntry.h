#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlendingDataFactoryUtil {

struct BorderCellEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk51705f;
    ::ll::UntypedStorage<4, 4>                     mUnkd8241f;
    ::ll::UntypedStorage<4, 4>                     mUnkdbf9d8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk72c3b3;
    ::ll::UntypedStorage<8, 24>                    mUnk67667d;
    ::ll::UntypedStorage<4, 4>                     mUnk1aa125;
    ::ll::UntypedStorage<1, 1>                     mUnk92190e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BorderCellEntry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BorderCellEntry& operator=(BorderCellEntry const&);
    BorderCellEntry();
#endif

#if defined(LL_PLAT_A)
    BorderCellEntry& operator=(BorderCellEntry const&);
    BorderCellEntry();
    BorderCellEntry(BorderCellEntry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlendingDataFactoryUtil
