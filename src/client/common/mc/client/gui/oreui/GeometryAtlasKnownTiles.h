#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IGeometryAtlasKnownTilesReader; }
namespace OreUI { class IGeometryAtlasKnownTilesWriter; }
// clang-format on

namespace OreUI {

struct GeometryAtlasKnownTiles {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesWriter> mWriter;
    ::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesReader> mReader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GeometryAtlasKnownTiles();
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

} // namespace OreUI
