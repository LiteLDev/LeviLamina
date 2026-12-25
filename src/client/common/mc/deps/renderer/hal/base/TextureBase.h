#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class RenderContext; }
#endif
namespace mce { struct TextureDescription; }
// clang-format on

namespace mce {

class TextureBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(80, 64)> mUnk7f4507;
    ::ll::UntypedStorage<1, 1>                                       mUnkf4c59a;
    ::ll::UntypedStorage<1, 1>                                       mUnkef408d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureBase();
#endif

    MCNAPI TextureBase(::mce::TextureBase&& other);

    MCNAPI ~TextureBase();

#if defined(LL_PLAT_A)
    MCNAPI void
    createTexture(::mce::RenderContext& renderContext, ::mce::TextureDescription const& textureDescriptionIn);

    MCNAPI void deleteTexture();

    MCNAPI bool isCreated() const;

    MCNAPI ::mce::TextureBase& operator=(::mce::TextureBase&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureBase() = default;
#endif

    TextureBase(::mce::TextureBase const&) = default;

    explicit TextureBase(::mce::TextureDescription const&);

    ::mce::TextureBase& operator=(::mce::TextureBase const&) = default;

#if defined(LL_PLAT_C)
    ::mce::TextureBase& operator=(::mce::TextureBase&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::mce::TextureBase&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
