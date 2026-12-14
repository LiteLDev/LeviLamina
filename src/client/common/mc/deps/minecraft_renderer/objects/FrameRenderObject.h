#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/LinearAllocator.h"

// auto generated forward declare list
// clang-format off
struct ViewRenderObject;
// clang-format on

struct FrameRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ViewRenderObject, ::LinearAllocator<::ViewRenderObject>> mViews;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FrameRenderObject(::LinearAllocator<::FrameRenderObject>&);

    explicit FrameRenderObject(::std::vector<::ViewRenderObject, ::LinearAllocator<::ViewRenderObject>>&&);

    FrameRenderObject(::FrameRenderObject&);

    FrameRenderObject(::FrameRenderObject&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameRenderObject& operator=(FrameRenderObject const&);
    FrameRenderObject();
    FrameRenderObject(FrameRenderObject const&);
#endif

#if defined(LL_PLAT_A)
    FrameRenderObject& operator=(FrameRenderObject const&);
    FrameRenderObject();
#endif
    // NOLINTEND
};
