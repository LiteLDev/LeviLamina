#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ParsedTextureSetLayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnkc56c55;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnke86e44;
    ::ll::UntypedStorage<4, 16>                    mUnka7fa98;
    ::ll::UntypedStorage<1, 1>                     mUnk3cbe1c;
    ::ll::UntypedStorage<4, 4>                     mUnk1e8810;
    ::ll::UntypedStorage<4, 16>                    mUnk22cb09;
    ::ll::UntypedStorage<4, 16>                    mUnkd55934;
    ::ll::UntypedStorage<4, 64>                    mUnk50e2d3;
    ::ll::UntypedStorage<4, 64>                    mUnkb77229;
    ::ll::UntypedStorage<4, 4>                     mUnk58c6c9;
    ::ll::UntypedStorage<1, 1>                     mUnke9c873;
    ::ll::UntypedStorage<1, 1>                     mUnkb4e110;
    ::ll::UntypedStorage<1, 1>                     mUnkf48799;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ParsedTextureSetLayer(::ParsedTextureSetLayer const&);

    MCNAPI ParsedTextureSetLayer(::ParsedTextureSetLayer&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ParsedTextureSetLayer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParsedTextureSetLayer& operator=(ParsedTextureSetLayer const&);
    ParsedTextureSetLayer();
#endif

#if defined(LL_PLAT_A)
    ParsedTextureSetLayer& operator=(ParsedTextureSetLayer const&);
    ParsedTextureSetLayer();
    ParsedTextureSetLayer(ParsedTextureSetLayer const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ParsedTextureSetLayer const&);

    MCNAPI void* $constructor(::ParsedTextureSetLayer&&);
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
