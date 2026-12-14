#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class TextureBase; }
#endif
// clang-format on

namespace mce {

class RenderContextStateBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 7>  mUnk9cceb3;
    ::ll::UntypedStorage<4, 24> mUnk3e9c61;
    ::ll::UntypedStorage<4, 12> mUnk6f84ee;
    ::ll::UntypedStorage<4, 96> mUnkdc8d93;
    ::ll::UntypedStorage<1, 8>  mUnkcb572b;
    ::ll::UntypedStorage<4, 16> mUnkfe3105;
    ::ll::UntypedStorage<4, 24> mUnkacb1cf;
    ::ll::UntypedStorage<1, 8>  mUnk4276f6;
    ::ll::UntypedStorage<8, 64> mUnk2a07a2;
    ::ll::UntypedStorage<8, 8>  mUnkff9a98;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderContextStateBase();

    MCNAPI void removeIfBound(::mce::TextureBase const& texture);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderContextStateBase() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderContextStateBase& operator=(RenderContextStateBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
