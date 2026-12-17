#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/client/gui/oreui/resources/ResourceResponse.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct ResourceRequest; }
namespace OreUI { class ResourceAllowList; }
namespace Social { class IUserManager; }
namespace Social { class ProfileImageOptions; }
// clang-format on

namespace OreUI {

class ProfileImageResourceHandler : public ::Gameface::IResourceHandler {
public:
    // ProfileImageResourceHandler inner types declare
    // clang-format off
    struct FinishedRequest;
    // clang-format on

    // ProfileImageResourceHandler inner types define
    struct FinishedRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::Gameface::ResourceResponse                    response;
        ::std::string                                   requestUrl;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> imageOptions;
        bool                                            succeeded;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI FinishedRequest(
            ::Gameface::ResourceResponse         response,
            ::std::string const&                 requestUrl,
            ::Social::ProfileImageOptions const& imageOptions,
            bool const                           succeeded
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~FinishedRequest();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        FinishedRequest(
            ::Gameface::ResourceResponse         response,
            ::std::string const&                 requestUrl,
            ::Social::ProfileImageOptions const& imageOptions,
            bool const                           succeeded
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FinishedRequest();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::Gameface::ResourceResponse         response,
            ::std::string const&                 requestUrl,
            ::Social::ProfileImageOptions const& imageOptions,
            bool const                           succeeded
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
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 616>                                 mRequestQueue;
    ::ll::UntypedStorage<8, 616>                                 mFinishedRequests;
    ::Bedrock::NonOwnerPointer<::OreUI::ResourceAllowList> const mResourceAllowList;
    ::Gameface::TemporaryTextureHolder&                          mTemporaryTextureHolder;
    ::TaskGroup                                                  mTaskGroup;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>        mUserManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProfileImageResourceHandler() /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus onResourceStreamRequest(
        ::Gameface::ResourceRequest const& request,
        ::Gameface::ResourceStreamResponse&
    ) /*override*/;

    virtual void update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProfileImageResourceHandler(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::ResourceAllowList> const& resourceAllowList,
        ::Gameface::TemporaryTextureHolder&                              temporaryTextureHolder,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>            userManager
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProfileImageResourceHandler& operator=(ProfileImageResourceHandler const&);
    ProfileImageResourceHandler();
    ProfileImageResourceHandler(ProfileImageResourceHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::ResourceAllowList> const& resourceAllowList,
        ::Gameface::TemporaryTextureHolder&                              temporaryTextureHolder,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>            userManager
    );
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
    $onResourceStreamRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceStreamResponse&);

    MCNAPI void $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
