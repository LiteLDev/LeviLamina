#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/ResourceHandlerBroker.h"
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/IAsyncResourceHandler.h"
#endif

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace Gameface { class IResourceHandler; }
#if defined(LL_PLAT_A)
namespace cohtml { class IAsyncResourceHandler; }
#endif
namespace cohtml { class IAsyncResourceRequest; }
namespace cohtml { class IAsyncResourceResponse; }
namespace cohtml { class IAsyncResourceStreamResponse; }
// clang-format on

namespace Gameface {

#if defined(LL_PLAT_C)
class ResourceHandlerBrokerImpl : public ::Gameface::ResourceHandlerBroker,
                                  public ::cohtml::IAsyncResourceHandler
#else
class ResourceHandlerBrokerImpl : public ::Gameface::ResourceHandlerBroker,
                                  public ::ll::UntypedStorage<8, 8>
#endif
{
public:
    // ResourceHandlerBrokerImpl inner types declare
    // clang-format off
    struct ResourceHandlerData;
    // clang-format on

    // ResourceHandlerBrokerImpl inner types define
    struct ResourceHandlerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                   protocol;
        ::std::unique_ptr<::Gameface::IResourceHandler> resourceHandler;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ResourceHandlerData();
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
    ::std::vector<::Gameface::ResourceHandlerBrokerImpl::ResourceHandlerData> mResourceHandlers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourceHandlerBrokerImpl() /*override*/;

    virtual void OnResourceRequest(
        ::cohtml::IAsyncResourceRequest const* request,
        ::cohtml::IAsyncResourceResponse*      response
    ) /*override*/;

    virtual void OnResourceStreamRequest(
        ::cohtml::IAsyncResourceRequest const*  request,
        ::cohtml::IAsyncResourceStreamResponse* response
    ) /*override*/;

    virtual void OnAbortResourceRequest(uint) /*override*/;

    virtual void update() /*override*/;

    virtual void registerResourceHandler(
        ::std::string const&                            protocol,
        ::std::unique_ptr<::Gameface::IResourceHandler> resourceHandler
    ) /*override*/;

    virtual void unregisterResourceHandler(::std::string const& protocol) /*override*/;

    virtual void onViewCreate(::IClientInstance& clientInstance) /*override*/;

    virtual void onAppPreSuspend() /*override*/;

    virtual ::cohtml::IAsyncResourceHandler* getCohtmlHandler() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceHandlerBrokerImpl() = default;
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
    MCNAPI void
    $OnResourceRequest(::cohtml::IAsyncResourceRequest const* request, ::cohtml::IAsyncResourceResponse* response);

    MCNAPI void $OnResourceStreamRequest(
        ::cohtml::IAsyncResourceRequest const*  request,
        ::cohtml::IAsyncResourceStreamResponse* response
    );

    MCNAPI void $OnAbortResourceRequest(uint);

    MCNAPI void $update();

    MCNAPI void $registerResourceHandler(
        ::std::string const&                            protocol,
        ::std::unique_ptr<::Gameface::IResourceHandler> resourceHandler
    );

    MCNAPI void $unregisterResourceHandler(::std::string const& protocol);

    MCNAPI void $onViewCreate(::IClientInstance& clientInstance);

    MCNAPI void $onAppPreSuspend();

    MCNAPI ::cohtml::IAsyncResourceHandler* $getCohtmlHandler();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Gameface
