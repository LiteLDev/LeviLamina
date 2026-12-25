#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/quickjs/REExecStateEnum.h"

struct REExecState {
public:
    // member variables
    // NOLINTBEGIN
    ::REExecStateEnum          mUnk328010 : 8;
    ::ll::UntypedStorage<1, 1> mUnk8ddb87;
    ::ll::UntypedStorage<8, 8> mUnkb90657;
    ::ll::UntypedStorage<8, 8> mUnk562251;
    ::ll::UntypedStorage<8, 8> mUnkb88c68;
    alignas(8)::std::byte LL_PLATVAL_CA(mUnkb95a6e, mUnk331bff)[];
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    REExecState& operator=(REExecState const&);
    REExecState();
#endif
    // NOLINTEND
};
