#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct IRuntimeMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkb7869f, mUnke2c45b);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IRuntimeMetadata() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IRuntimeMetadata& operator=(IRuntimeMetadata const&);
    IRuntimeMetadata();
    IRuntimeMetadata(IRuntimeMetadata const&);
    // NOLINTEND
};

} // namespace Scripting
