#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/RenderStage.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
// clang-format on

namespace mce {

class RenderStageWithFrameBufferObject : public ::mce::RenderStage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 96)>  mUnke1d6b3;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(128, 104)> mUnk6ddd8b;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(128, 104)> mUnka770b5;
    ::ll::UntypedStorage<8, 8>                       mUnk54474a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void preRender(::ScreenContext& screenContext) /*override*/;

    virtual void postRender(::ScreenContext& screenContext) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setupStage(::ScreenContext& screenContext, bool clearBuffer);
#endif

#if defined(LL_PLAT_A)
    virtual void setupStage(::ScreenContext& screenContext, bool const clearBuffer);
#endif

    virtual ~RenderStageWithFrameBufferObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderStageWithFrameBufferObject();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderStageWithFrameBufferObject() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderStageWithFrameBufferObject& operator=(RenderStageWithFrameBufferObject const&);
    RenderStageWithFrameBufferObject(RenderStageWithFrameBufferObject const&);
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
    MCNAPI void $preRender(::ScreenContext& screenContext);

    MCNAPI void $postRender(::ScreenContext& screenContext);

#if defined(LL_PLAT_C)
    MCNAPI void $setupStage(::ScreenContext& screenContext, bool clearBuffer);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setupStage(::ScreenContext& screenContext, bool const clearBuffer);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce
