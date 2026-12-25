#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/BaseTileImpl.h"
#include "mc/client/gui/geometry_atlas/CommandDispatcher.h"
#include "mc/client/gui/geometry_atlas/IAtlasTile.h"
#include "mc/client/gui/geometry_atlas/IPaperDollTile.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct PaperDollPayload; }
namespace dragon::atlas { struct AtlasTileHandle; }
// clang-format on

namespace GeometryAtlas {

class DollTileImpl : public ::GeometryAtlas::IPaperDollTile, public ::GeometryAtlas::BaseTileImpl {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void submitUpdate(::GeometryAtlas::PaperDollPayload&& payload) /*override*/;

    virtual uint getUserID() const /*override*/;

    virtual ::dragon::atlas::AtlasTileHandle getBackendID() const /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual ~DollTileImpl() /*override*/ = default;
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
    MCNAPI void $submitUpdate(::GeometryAtlas::PaperDollPayload&& payload);

    MCNAPI uint $getUserID() const;

    MCNAPI ::dragon::atlas::AtlasTileHandle $getBackendID() const;

    MCNAPI bool $isInitialized() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
