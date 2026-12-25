#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSClassDef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcdf052;
    ::ll::UntypedStorage<8, 8> mUnk14a557;
    ::ll::UntypedStorage<8, 8> mUnkc35fa0;
    ::ll::UntypedStorage<8, 8> mUnk618b9b;
    ::ll::UntypedStorage<8, 8> mUnk6a86dc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSClassDef& operator=(JSClassDef const&);
    JSClassDef();
#endif
    // NOLINTEND
};
