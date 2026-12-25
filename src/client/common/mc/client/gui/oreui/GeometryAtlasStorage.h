#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GeometryProtocolType.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class IResourceHandler; }
namespace Gameface { class TemporaryTextureHolder; }
namespace GeometryAtlas { class IGeometryAtlas; }
namespace GeometryAtlas { class IGeometryAtlasCaptureService; }
namespace GeometryAtlas { class IPaperDollHandleFactory; }
namespace OreUI { class AllKnownTiles; }
namespace OreUI { class IGeometryAtlasKnownTilesReader; }
namespace OreUI { class IItemHandleFactory; }
namespace OreUI { class ILiveViewCollectionPublisher; }
namespace OreUI { struct LiveViewCollection; }
// clang-format on

namespace OreUI {

class GeometryAtlasStorage : public ::ll::IndirectReturn<GeometryAtlasStorage> {
public:
    // GeometryAtlasStorage inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // GeometryAtlasStorage inner types define
    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::GeometryAtlas::IGeometryAtlas>               mGeometryAtlas;
        ::std::shared_ptr<::GeometryAtlas::IGeometryAtlasCaptureService> mCaptureService;
        ::Bedrock::PubSub::Subscription                                  mTileChangeSubscription;
        ::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesReader>       mKnownItems;
        ::std::shared_ptr<::OreUI::IGeometryAtlasKnownTilesReader>       mKnownDolls;
        ::brstd::move_only_function<void()>                              mClearItemCache;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI explicit Impl(::std::shared_ptr<::GeometryAtlas::IGeometryAtlas> atlas);
#endif

        MCNAPI ~Impl();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        explicit Impl(::std::shared_ptr<::GeometryAtlas::IGeometryAtlas> atlas);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::std::shared_ptr<::GeometryAtlas::IGeometryAtlas> atlas);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::OreUI::GeometryAtlasStorage::Impl> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GeometryAtlasStorage();

    MCNAPI explicit GeometryAtlasStorage(::std::shared_ptr<::GeometryAtlas::IGeometryAtlas> atlas);

#if defined(LL_PLAT_A)
    MCNAPI ~GeometryAtlasStorage();

    MCNAPI void clearCachedItems();
#endif

    MCNAPI ::std::unique_ptr<::Gameface::IResourceHandler> createGeometryAtlasResourceHandler(
        ::std::unique_ptr<::OreUI::IItemHandleFactory>              itemFactory,
        ::std::unique_ptr<::GeometryAtlas::IPaperDollHandleFactory> dollFactory,
        ::std::shared_ptr<::OreUI::ILiveViewCollectionPublisher>    publisher,
        ::Gameface::TemporaryTextureHolder&                         textureHolder,
        ::OreUI::GeometryProtocolType                               type
    );

    MCNAPI ::OreUI::LiveViewCollection createLiveViewCollection();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::std::shared_ptr<::GeometryAtlas::IGeometryAtlasCaptureService>> getCaptureService();

    MCNAPI ::gsl::not_null<::std::shared_ptr<::GeometryAtlas::IGeometryAtlas>> getGeometryAtlas();
#endif

    MCNAPI ::std::unique_ptr<::OreUI::AllKnownTiles> getKnownTiles();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ~GeometryAtlasStorage() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::shared_ptr<::GeometryAtlas::IGeometryAtlas> atlas);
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
