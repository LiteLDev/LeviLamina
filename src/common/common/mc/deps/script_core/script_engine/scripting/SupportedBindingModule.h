#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct SupportedBindingModule {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnka32aca;
    ::ll::UntypedStorage<8, 24>                    mUnkcdcff5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SupportedBindingModule();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SupportedBindingModule& operator=(SupportedBindingModule const&);
    SupportedBindingModule();
    SupportedBindingModule(SupportedBindingModule const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
