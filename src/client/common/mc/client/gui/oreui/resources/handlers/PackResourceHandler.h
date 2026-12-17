#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IDataDrivenUIRepository;
class ResourceLocation;
class ResourcePackManager;
namespace Gameface { class ResourceResponse; }
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct ResourceRequest; }
namespace mce { class UUID; }
// clang-format on

namespace OreUI {

class PackResourceHandler : public ::Gameface::IResourceHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager const&                                   mPackManager;
    ::Gameface::TemporaryTextureHolder&                            mTemporaryTextureHolder;
    ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const mDataDrivenUIRepository;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackResourceHandler() /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus onResourceStreamRequest(
        ::Gameface::ResourceRequest const&  request,
        ::Gameface::ResourceStreamResponse& response
    ) /*override*/;

    virtual void update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackResourceHandler(
        ::ResourcePackManager const&                                   packManager,
        ::Gameface::TemporaryTextureHolder&                            temporaryTextureHolder,
        ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const dataDrivenUIRepository
    );
#endif

    MCNAPI ::std::optional<::ResourceLocation> _getAssetResourceLocationFromResourcePackManager(
        ::Gameface::ResourceRequest const&  request,
        ::std::optional<::mce::UUID> const& packId
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PackResourceHandler(
        ::ResourcePackManager const&                                   packManager,
        ::Gameface::TemporaryTextureHolder&                            temporaryTextureHolder,
        ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const dataDrivenUIRepository
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackResourceHandler& operator=(PackResourceHandler const&);
    PackResourceHandler();
    PackResourceHandler(PackResourceHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ResourcePackManager const&                                   packManager,
        ::Gameface::TemporaryTextureHolder&                            temporaryTextureHolder,
        ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const dataDrivenUIRepository
    );
#endif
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
    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response);

    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceStreamRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceStreamResponse& response);

    MCNAPI void $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
