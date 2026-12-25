#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/CommandDispatcher.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct CommandDispatcherArgs; }
namespace GeometryAtlas { struct InsertTilePayload; }
// clang-format on

namespace GeometryAtlas {

class BaseTileImpl : public ::GeometryAtlas::CommandDispatcher {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseTileImpl(::GeometryAtlas::CommandDispatcherArgs&& args, ::GeometryAtlas::InsertTilePayload payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~BaseTileImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseTileImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::GeometryAtlas::CommandDispatcherArgs&& args, ::GeometryAtlas::InsertTilePayload payload);
    // NOLINTEND
};

} // namespace GeometryAtlas
