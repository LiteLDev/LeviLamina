#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
struct FrameRenderObject;
// clang-format on

namespace mce {

class RenderStage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                    mUnk364c29;
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(8, 4)> mUnk889337;
    ::ll::UntypedStorage<1, 1>                                     mUnk29f6ab;
    ::ll::UntypedStorage<1, 1>                                     mUnk7e2334;
    ::ll::UntypedStorage<1, 1>                                     mUnkc7b0fb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderStage();

    virtual void preRenderUpdate(::ScreenContext& screenContext);

    virtual void postRenderUpdate(::ScreenContext& screenContext);

    virtual void preRender(::ScreenContext& screenContext) = 0;

    virtual void prepareFrame(::ScreenContext& screenContext);

    virtual void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    virtual void postRender(::ScreenContext& screenContext);

    virtual bool shouldSkip() const;

    virtual bool shouldRender() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderStage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderStage() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderStage& operator=(RenderStage const&);
    RenderStage(RenderStage const&);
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $preRenderUpdate(::ScreenContext& screenContext);

    MCNAPI void $postRenderUpdate(::ScreenContext& screenContext);

    MCNAPI void $prepareFrame(::ScreenContext& screenContext);

    MCNAPI void $render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $postRender(::ScreenContext& screenContext);

    MCNAPI bool $shouldSkip() const;

    MCNAPI bool $shouldRender() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce
