#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct BufferView {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk83a624;
    ::ll::UntypedStorage<4, 4>                     mUnk293808;
    ::ll::UntypedStorage<4, 4>                     mUnkf49ceb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk34ae8b;
    ::ll::UntypedStorage<4, 4>                     mUnkad0dc4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BufferView();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~BufferView();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BufferView() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BufferView& operator=(BufferView const&);
#endif

#if defined(LL_PLAT_C)
    BufferView& operator=(BufferView const&);
    BufferView(BufferView const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace glTF
