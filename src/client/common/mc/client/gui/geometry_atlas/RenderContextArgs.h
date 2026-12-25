#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class ItemRenderer;
namespace dragon::atlas { class IAtlasUserOperations; }
// clang-format on

namespace GeometryAtlas {

struct RenderContextArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemRenderer&                        mItemRenderer;
    ::BaseActorRenderContext&              mRenderContext;
    ::dragon::atlas::IAtlasUserOperations& mUserOperations;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderContextArgs& operator=(RenderContextArgs const&);
    RenderContextArgs();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
