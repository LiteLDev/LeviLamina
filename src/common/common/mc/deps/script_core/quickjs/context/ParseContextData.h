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
    MCNAPI ~ParseContextData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParseContextData& operator=(ParseContextData const&);
    ParseContextData();
    ParseContextData(ParseContextData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
