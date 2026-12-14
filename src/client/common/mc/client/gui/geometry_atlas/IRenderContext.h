#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct ItemData; }
namespace GeometryAtlas { struct PaperDollData; }
namespace dragon::atlas { class IAtlasUserOperations; }
namespace dragon::atlas { struct AtlasTileHandle; }
// clang-format on

namespace GeometryAtlas {

class IRenderContext {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IRenderContext() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRenderContext();
#endif

    virtual ::dragon::atlas::IAtlasUserOperations& getFrontend() = 0;

    virtual bool
    renderItemToTile(::dragon::atlas::AtlasTileHandle const& tile, ::GeometryAtlas::ItemData const& data) = 0;

    virtual void
    renderDollToTile(::dragon::atlas::AtlasTileHandle const& tile, ::GeometryAtlas::PaperDollData const& data) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
