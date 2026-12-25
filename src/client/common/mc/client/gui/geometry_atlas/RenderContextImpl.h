#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IRenderContext.h"
#include "mc/client/gui/geometry_atlas/RenderContextArgs.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct ItemData; }
namespace GeometryAtlas { struct PaperDollData; }
namespace dragon::atlas { class IAtlasUserOperations; }
namespace dragon::atlas { struct AtlasTileHandle; }
// clang-format on

namespace GeometryAtlas {

class RenderContextImpl : public ::GeometryAtlas::IRenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::GeometryAtlas::RenderContextArgs mArgs;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::dragon::atlas::IAtlasUserOperations& getFrontend() /*override*/;

    virtual bool
    renderItemToTile(::dragon::atlas::AtlasTileHandle const& tile, ::GeometryAtlas::ItemData const& data) /*override*/;

    virtual void renderDollToTile(
        ::dragon::atlas::AtlasTileHandle const& tile,
        ::GeometryAtlas::PaperDollData const&   data
    ) /*override*/;

    virtual ~RenderContextImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RenderContextImpl(::GeometryAtlas::RenderContextArgs&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderContextImpl();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::dragon::atlas::IAtlasUserOperations& $getFrontend();

    MCNAPI bool $renderItemToTile(::dragon::atlas::AtlasTileHandle const& tile, ::GeometryAtlas::ItemData const& data);

    MCNAPI void
    $renderDollToTile(::dragon::atlas::AtlasTileHandle const& tile, ::GeometryAtlas::PaperDollData const& data);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
