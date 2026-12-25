#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/TileDefinition.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IAtlasTile; }
// clang-format on

namespace OreUI {

class ItemTileCache {
public:
    // ItemTileCache inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // ItemTileCache inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::GeometryAtlas::TileDefinition                mDefinition;
        ::std::shared_ptr<::GeometryAtlas::IAtlasTile> mTile;
        uint64                                         mGeneration;
        ::std::atomic<uint64>                          mLastUsedUpdate;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Entry(::GeometryAtlas::TileDefinition const&, ::std::shared_ptr<::GeometryAtlas::IAtlasTile>, uint64, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Entry();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                     mMutationMutex;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(232, 112)> mCache;
    ::std::atomic<uint64>                            mGeneration;
    ::std::atomic<uint64>                            mUpdateCount;
    // NOLINTEND
};

} // namespace OreUI
