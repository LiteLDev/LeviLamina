#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace Gameface { class ResourceResponse; }
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct ResourceRequest; }
namespace GeometryAtlas { class IAtlasTile; }
namespace GeometryAtlas { struct TileDefinition; }
namespace OreUI { class IGeometryAtlasKnownTilesWriter; }
namespace OreUI { class ITileResourceResolver; }
namespace OreUI { class ItemTileCache; }
// clang-format on

namespace OreUI {

class GeometryAtlasResourceHandlerImpl : public ::Gameface::IResourceHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::OreUI::ITileResourceResolver>>          mTileResolver;
    ::gsl::not_null<::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesWriter>> mKnownTiles;
    ::Gameface::TemporaryTextureHolder&                                         mTextureHolder;
    ::std::shared_ptr<::OreUI::ItemTileCache>                                   mCachedItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Gameface::ResourceHandlerStatus
    onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceStreamRequest(::Gameface::ResourceRequest const&, ::Gameface::ResourceStreamResponse&) /*override*/;

    virtual void update() /*override*/;

    virtual void onViewCreate(::IClientInstance&) /*override*/;

    virtual void onAppPreSuspend() /*override*/;

    virtual ~GeometryAtlasResourceHandlerImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _receiveTile(
        ::GeometryAtlas::TileDefinition const&                definition,
        ::std::shared_ptr<::GeometryAtlas::IAtlasTile> const& tile,
        ::Gameface::ResourceResponse&                         response
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeometryAtlasResourceHandlerImpl(
        ::Gameface::TemporaryTextureHolder&,
        ::gsl::not_null<::std::shared_ptr<::OreUI::ITileResourceResolver>>,
        ::gsl::not_null<::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesWriter>>,
        ::std::shared_ptr<::OreUI::ItemTileCache>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeometryAtlasResourceHandlerImpl& operator=(GeometryAtlasResourceHandlerImpl const&);
    GeometryAtlasResourceHandlerImpl();
    GeometryAtlasResourceHandlerImpl(GeometryAtlasResourceHandlerImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response);

    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceStreamRequest(::Gameface::ResourceRequest const&, ::Gameface::ResourceStreamResponse&);

    MCNAPI void $update();

    MCNAPI void $onViewCreate(::IClientInstance&);

    MCNAPI void $onAppPreSuspend();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
