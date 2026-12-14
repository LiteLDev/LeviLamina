#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct alignas(8) CreateDSTextureCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk174a50;
    ::ll::UntypedStorage<4, 16> mUnk6cb5b3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateDSTextureCmd& operator=(CreateDSTextureCmd const&);
    CreateDSTextureCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
