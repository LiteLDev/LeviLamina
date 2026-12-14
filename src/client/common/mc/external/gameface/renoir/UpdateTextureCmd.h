#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct UpdateTextureCmd {
public:
    // UpdateTextureCmd inner types declare
    // clang-format off
    struct UpdateTextureCmdInfo;
    // clang-format on

    // UpdateTextureCmd inner types define
    struct UpdateTextureCmdInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk48fe76;
        ::ll::UntypedStorage<8, 8> mUnkab984f;
        ::ll::UntypedStorage<4, 4> mUnk489e92;
        ::ll::UntypedStorage<1, 1> mUnkdb617e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        UpdateTextureCmdInfo& operator=(UpdateTextureCmdInfo const&);
        UpdateTextureCmdInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkc5a1dd;
    ::ll::UntypedStorage<4, 52> mUnk5c18a7;
    ::ll::UntypedStorage<8, 8>  mUnk867e16;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UpdateTextureCmd& operator=(UpdateTextureCmd const&);
    UpdateTextureCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
