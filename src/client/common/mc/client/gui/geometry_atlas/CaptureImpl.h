#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IGeometryAtlasCaptureService.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core_graphics/ImageBuffer.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/future.h"
#include "mc/platform/brstd/once_flag.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace GeometryAtlas { class GeometryAtlasCapture; }
namespace GeometryAtlas { class IAtlasTile; }
namespace dragon::atlas { class IAtlasHandle; }
namespace dragon::atlas { class IAtlasRenderOperations; }
// clang-format on

namespace GeometryAtlas {

class CaptureImpl : public ::GeometryAtlas::IGeometryAtlasCaptureService {
public:
    // CaptureImpl inner types declare
    // clang-format off
    struct PendingAtlas;
    struct PendingTile;
    struct PendingRequest;
    // clang-format on

    // CaptureImpl inner types define
    struct PendingAtlas {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::std::shared_ptr<::dragon::atlas::IAtlasHandle>> mAtlas;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(8, 16)>                     mFuture;
        ::std::optional<::cg::ImageBuffer>                                mBuffer;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PendingAtlas();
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

    struct PendingTile {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::std::shared_ptr<::GeometryAtlas::IAtlasTile>> mTile;
        ::std::shared_ptr<::GeometryAtlas::CaptureImpl::PendingAtlas>   mAtlas;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PendingTile();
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

    struct PendingRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40>                              mPromise;
        ::std::vector<::GeometryAtlas::CaptureImpl::PendingTile> mTiles;
        ::brstd::flat_map<
            uint64,
            ::std::shared_ptr<::GeometryAtlas::CaptureImpl::PendingAtlas>,
            ::std::less<uint64>,
            ::std::vector<uint64>,
            ::std::vector<::std::shared_ptr<::GeometryAtlas::CaptureImpl::PendingAtlas>>>
                                                      mAtlases;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(8, 16)> mDragonFuture;
        ::brstd::once_flag                            mAssignAtlases;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PendingRequest();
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::GeometryAtlas::CaptureImpl::PendingRequest>> mRequests;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void processCaptureRequests(::dragon::atlas::IAtlasRenderOperations& renderOps) /*override*/;

    virtual ::Bedrock::Threading::Async<::GeometryAtlas::GeometryAtlasCapture>
    requestCapture(::std::vector<::std::shared_ptr<::GeometryAtlas::IAtlasTile>>&& tiles) /*override*/;

    virtual ~CaptureImpl() /*override*/ = default;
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
    MCNAPI void $processCaptureRequests(::dragon::atlas::IAtlasRenderOperations& renderOps);

    MCNAPI ::Bedrock::Threading::Async<::GeometryAtlas::GeometryAtlasCapture>
    $requestCapture(::std::vector<::std::shared_ptr<::GeometryAtlas::IAtlasTile>>&& tiles);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
