#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/client/gui/oreui/resources/ResourceRequest.h"
#include "mc/client/gui/oreui/resources/ResourceResponse.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class ResourcePackManager;
namespace Editor { class ThumbnailFileBytes; }
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { class TemporaryTextureHolder; }
// clang-format on

namespace OreUI {

class StructureResourceHandler : public ::Gameface::IResourceHandler {
public:
    // StructureResourceHandler inner types declare
    // clang-format off
    struct ThumbnailRequest;
    // clang-format on

    // StructureResourceHandler inner types define
    enum class FetchRequestState : int {
        Idle                  = 0,
        ThumbnailFetchPending = 1,
        ThumbnailReceived     = 2,
        ThumbnailEmpty        = 3,
        UserImageProcessed    = 4,
    };

    using ReqResponsePair = ::std::pair<::Gameface::ResourceRequest, ::Gameface::ResourceResponse>;

    struct ThumbnailRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                          mId;
        ::std::pair<::Gameface::ResourceRequest, ::Gameface::ResourceResponse> mReqResponse;
        ::WeakRef<::Editor::ThumbnailFileBytes>                                mThumbnail;
        ::OreUI::StructureResourceHandler::FetchRequestState                   mRequestState;
        ::Gameface::ResourceHandlerStatus                                      mStatus;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ThumbnailRequest();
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
    ::ResourcePackManager const&        mPackManager;
    ::Gameface::TemporaryTextureHolder& mTextureHolder;
    ::ll::UntypedStorage<8, 616>        mStructureRequestsQueue;
    bool                                mStructureRequestsQueuePending;
    ::std::weak_ptr<::IClientInstance>  mClient;
    ::std::unordered_map<::mce::UUID, ::OreUI::StructureResourceHandler::ThumbnailRequest> mFetchRequests;
    ::std::shared_mutex                                                                    mFetchRequestsMutex;
    ::TaskGroup                                                                            mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureResourceHandler() /*override*/;

    virtual void update() /*override*/;

    virtual void onViewCreate(::IClientInstance& client) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceResponse& response) /*override*/;

    virtual ::Gameface::ResourceHandlerStatus
    onResourceStreamRequest(::Gameface::ResourceRequest const&, ::Gameface::ResourceStreamResponse&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureResourceHandler(
        ::ResourcePackManager const&        packManager,
        ::Gameface::TemporaryTextureHolder& textureHolder
    );

    MCNAPI bool _sendFetchAsync(
        ::std::string_view                                                            id,
        ::std::pair<::Gameface::ResourceRequest, ::Gameface::ResourceResponse> const& reqResponsePair
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureResourceHandler& operator=(StructureResourceHandler const&);
    StructureResourceHandler();
    StructureResourceHandler(StructureResourceHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::ResourcePackManager const& packManager, ::Gameface::TemporaryTextureHolder& textureHolder);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update();

    MCNAPI void $onViewCreate(::IClientInstance& client);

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
