#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/IGeometryAtlasKnownTilesReader.h"
#include "mc/client/gui/oreui/IGeometryAtlasKnownTilesWriter.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IAtlasTile; }
namespace GeometryAtlas { struct TileDefinition; }
// clang-format on

namespace OreUI {

class KnownTileHandles : public ::OreUI::IGeometryAtlasKnownTilesWriter,
                         public ::OreUI::IGeometryAtlasKnownTilesReader {
public:
    // KnownTileHandles inner types define
    using Map = ::brstd::flat_map<
        uint,
        ::std::weak_ptr<::GeometryAtlas::IAtlasTile>,
        ::std::less<uint>,
        ::std::vector<uint>,
        ::std::vector<::std::weak_ptr<::GeometryAtlas::IAtlasTile>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(192, 56)> mTiles;
    uchar                                           mGCTimer;
    ::brstd::move_only_function<::std::shared_ptr<::GeometryAtlas::IAtlasTile>(::GeometryAtlas::TileDefinition const&)>
        mFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::GeometryAtlas::IAtlasTile> tryGet(uint id) /*override*/;

    virtual ::gsl::not_null<::std::shared_ptr<::GeometryAtlas::IAtlasTile>>
    getOrCreate(::GeometryAtlas::TileDefinition const& definition) /*override*/;

    virtual void garbageCollect() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit KnownTileHandles(
        ::brstd::move_only_function<
            ::std::shared_ptr<::GeometryAtlas::IAtlasTile>(::GeometryAtlas::TileDefinition const&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KnownTileHandles();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::GeometryAtlas::IAtlasTile> $tryGet(uint id);

    MCNAPI ::gsl::not_null<::std::shared_ptr<::GeometryAtlas::IAtlasTile>>
    $getOrCreate(::GeometryAtlas::TileDefinition const& definition);

    MCNAPI void $garbageCollect();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIGeometryAtlasKnownTilesReader();
#endif
    // NOLINTEND
};

} // namespace OreUI
