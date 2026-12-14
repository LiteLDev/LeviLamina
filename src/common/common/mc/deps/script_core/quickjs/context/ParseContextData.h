#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct ParseContextData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkaa1151;
    ::ll::UntypedStorage<8, 16>                    mUnk4ce87a;
    ::ll::UntypedStorage<4, 8>                     mUnk20379d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk14a2a0;
    ::ll::UntypedStorage<8, 8>                     mUnk832d4e;
    ::ll::UntypedStorage<8, 8>                     mUnkf7cb76;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ParseContextData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParseContextData& operator=(ParseContextData const&);
    ParseContextData();
#endif

#if defined(LL_PLAT_A)
    ParseContextData& operator=(ParseContextData const&);
    ParseContextData();
    ParseContextData(ParseContextData const&);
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

} // namespace Scripting::QuickJS
