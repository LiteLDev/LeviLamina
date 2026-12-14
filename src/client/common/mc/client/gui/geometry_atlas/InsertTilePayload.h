#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/ItemData.h"
#include "mc/client/gui/geometry_atlas/PaperDollData.h"
#include "mc/client/gui/geometry_atlas/TileDefinition.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct TileHandleSharedState; }
// clang-format on

namespace GeometryAtlas {

struct InsertTilePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::GeometryAtlas::TileDefinition                                           mDefinition;
    ::std::variant<::GeometryAtlas::ItemData, ::GeometryAtlas::PaperDollData> mInitialState;
    ::std::shared_ptr<::GeometryAtlas::TileHandleSharedState>                 mShared;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~InsertTilePayload();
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

} // namespace GeometryAtlas
