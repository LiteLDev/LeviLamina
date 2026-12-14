#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/renderer/screen/EyeRenderingModeBit.h"
#include "mc/common/SubClientId.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AbstractScene;
#endif
class ScreenContext;
#if defined(LL_PLAT_A)
namespace mce { class RenderStage; }
struct FrameRenderObject;
#endif
// clang-format on

namespace mce {

class RenderGraph {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkb0abf3;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)> mUnk6b68cf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    addRenderStage(::EyeRenderingModeBit const eyeRenderingModeBits, ::std::unique_ptr<::mce::RenderStage> renderStage);

    MCNAPI void addScreenToRenderGraph(::AbstractScene& abstractScreen, ::SubClientId const& subClientId);

    MCNAPI void cleanupRenderScreens();

    MCNAPI void cleanupRenderStage();

    MCNAPI void clearRenderGraph();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void preRenderUpdate(::ScreenContext& screenContext);

#if defined(LL_PLAT_A)
    MCNAPI void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    MCNAPI ~RenderGraph();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderGraph& operator=(RenderGraph const&);
    RenderGraph();
#endif

#if defined(LL_PLAT_A)
    RenderGraph& operator=(RenderGraph const&);
    RenderGraph();
    RenderGraph(RenderGraph const&);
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

} // namespace mce
