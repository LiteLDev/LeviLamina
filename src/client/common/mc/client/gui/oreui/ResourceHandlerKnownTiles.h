#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class IResourceHandler; }
namespace OreUI { struct GeometryAtlasKnownTiles; }
// clang-format on

namespace OreUI {

struct ResourceHandlerKnownTiles {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::OreUI::GeometryAtlasKnownTiles> mKnownTiles;
    ::std::unique_ptr<::Gameface::IResourceHandler>     mHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>      mClearCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourceHandlerKnownTiles();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceHandlerKnownTiles(
        ::std::unique_ptr<::OreUI::GeometryAtlasKnownTiles>,
        ::std::unique_ptr<::Gameface::IResourceHandler>,
        ::brstd::move_only_function<void()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceHandlerKnownTiles();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
