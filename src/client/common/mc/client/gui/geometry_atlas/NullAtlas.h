#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IGeometryAtlas.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace GeometryAtlas { class IItemTile; }
namespace GeometryAtlas { class IPaperDollTile; }
namespace GeometryAtlas { class IRenderContext; }
namespace GeometryAtlas { struct TileDefinition; }
// clang-format on

namespace GeometryAtlas {

class NullAtlas : public ::GeometryAtlas::IGeometryAtlas {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::Connector<void(::std::vector<uint> const&)>& getTileChangeConnector() /*override*/;

    virtual ::std::shared_ptr<::GeometryAtlas::IItemTile>
    createItem(::GeometryAtlas::TileDefinition const&) /*override*/;

    virtual ::std::shared_ptr<::GeometryAtlas::IPaperDollTile>
    createDoll(::GeometryAtlas::TileDefinition const&) /*override*/;

    virtual void trySubmitUpdates(::GeometryAtlas::IRenderContext&) /*override*/;

    virtual bool hasAnyUpdates() const /*override*/;
    // NOLINTEND
};

} // namespace GeometryAtlas
