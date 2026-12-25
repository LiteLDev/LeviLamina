#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace GeometryAtlas { class IPaperDollTile; }
#endif
namespace OreUI { class IGeometryAtlasKnownTilesReader; }
// clang-format on

namespace OreUI {

class AllKnownTiles {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::OreUI::IGeometryAtlasKnownTilesReader> mItems;
    ::std::weak_ptr<::OreUI::IGeometryAtlasKnownTilesReader> mDolls;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AllKnownTiles();

    MCNAPI ::std::shared_ptr<::GeometryAtlas::IPaperDollTile> tryGetDoll(uint id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllKnownTiles(
        ::std::weak_ptr<::OreUI::IGeometryAtlasKnownTilesReader>,
        ::std::weak_ptr<::OreUI::IGeometryAtlasKnownTilesReader>
    );

#if defined(LL_PLAT_C)
    ~AllKnownTiles() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AllKnownTiles();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
