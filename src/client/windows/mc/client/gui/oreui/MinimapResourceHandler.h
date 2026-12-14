#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class ResourceResponse; }
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { struct ResourceRequest; }
namespace OreUI { class IMinimapResourceProvider; }
// clang-format on

namespace OreUI {

class MinimapResourceHandler : public ::Gameface::IResourceHandler {
public:
    // MinimapResourceHandler inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // MinimapResourceHandler inner types define
    using ReqResponsePair = ::std::pair<::Gameface::ResourceRequest, ::Gameface::ResourceResponse>;

    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::OreUI::IMinimapResourceProvider> mMinimapResourceProvider;
        ::ll::UntypedStorage<8, 616>                         mRequestsQueue;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Impl(::std::shared_ptr<::OreUI::IMinimapResourceProvider>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::OreUI::MinimapResourceHandler::Impl> mImpl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapResourceHandler() /*override*/;

    virtual void update() /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceStreamRequest(::Gameface::ResourceRequest const&, ::Gameface::ResourceStreamResponse&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinimapResourceHandler(
        ::std::shared_ptr<::OreUI::IMinimapResourceProvider> minimapResourceProvider
    );

    MCNAPI void _failQueuedRequests();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapResourceHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::OreUI::IMinimapResourceProvider> minimapResourceProvider);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update();

    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response);

    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceStreamRequest(::Gameface::ResourceRequest const&, ::Gameface::ResourceStreamResponse&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
