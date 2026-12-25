#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
struct FrameRenderObject;
// clang-format on

namespace rendergraph {

class RenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseActorRenderContext&  mEntityContext;
    ::FrameRenderObject const& mFrameRenderObject;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderContext& operator=(RenderContext const&);
    RenderContext();
#endif
    // NOLINTEND
};

} // namespace rendergraph
