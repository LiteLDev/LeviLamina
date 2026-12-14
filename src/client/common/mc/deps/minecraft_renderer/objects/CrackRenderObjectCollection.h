#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/LinearAllocator.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
struct CrackRenderObject;
struct FrameRenderObject;
// clang-format on

struct CrackRenderObjectCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CrackRenderObject, ::LinearAllocator<::CrackRenderObject>> mCracks;
    ::mce::TexturePtr                                                          mAtlasTexture;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CrackRenderObjectCollection();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CrackRenderObjectCollection(::LinearAllocator<::FrameRenderObject>&);

    CrackRenderObjectCollection(::CrackRenderObjectCollection&);

    CrackRenderObjectCollection(::CrackRenderObjectCollection&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrackRenderObjectCollection& operator=(CrackRenderObjectCollection const&);
    CrackRenderObjectCollection();
    CrackRenderObjectCollection(CrackRenderObjectCollection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
