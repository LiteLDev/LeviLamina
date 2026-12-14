#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/LinearAllocator.h"

// auto generated forward declare list
// clang-format off
struct FrameRenderObject;
struct NameTagRenderObject;
// clang-format on

struct NameTagRenderObjectCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::NameTagRenderObject, ::LinearAllocator<::NameTagRenderObject>> mNameTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~NameTagRenderObjectCollection();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NameTagRenderObjectCollection(::LinearAllocator<::FrameRenderObject>&);

    NameTagRenderObjectCollection(::NameTagRenderObjectCollection&);

    NameTagRenderObjectCollection(::NameTagRenderObjectCollection&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NameTagRenderObjectCollection& operator=(NameTagRenderObjectCollection const&);
    NameTagRenderObjectCollection();
    NameTagRenderObjectCollection(NameTagRenderObjectCollection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
