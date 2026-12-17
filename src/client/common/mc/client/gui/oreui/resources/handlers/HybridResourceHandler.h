#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IResourceHandler.h"
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
class ResourcePackManager;
namespace Core { class FileSystem; }
namespace Core { class Path; }
namespace Gameface { class ISyncStreamReader; }
namespace Gameface { class ResourceResponse; }
namespace Gameface { class ResourceStreamResponse; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct ResourceRequest; }
namespace OreUI { struct HybridResourceLocation; }
// clang-format on

namespace OreUI {

class HybridResourceHandler : public ::Gameface::IResourceHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager const&                                                  mPackManager;
    ::Bedrock::NonOwnerPointer<::IFileAccess>                                     mFileAccess;
    ::Bedrock::NonOwnerPointer<::Core::FileSystem>                                mFileSystem;
    ::Core::PathBuffer<::std::string>                                             mDataPath;
    ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> mSyncStreamReaderFactory;
    ::Gameface::TemporaryTextureHolder&                                           mTemporaryTextureHolder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HybridResourceHandler() /*override*/;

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
    MCNAPI HybridResourceHandler(
        ::ResourcePackManager const&                                                         packManager,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&                             fileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&                                  fileAccess,
        ::Core::Path const&                                                                  dataPath,
        ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> const& syncStreamReaderFactory,
        ::Gameface::TemporaryTextureHolder&                                                  temporaryTextureHolder
    );

    MCNAPI ::std::optional<::OreUI::HybridResourceLocation>
    _getAssetResourceLocationFromResourcePackManager(::Gameface::ResourceRequest const& request) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HybridResourceHandler(::OreUI::HybridResourceHandler const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HybridResourceHandler& operator=(HybridResourceHandler const&);
    HybridResourceHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourcePackManager const&                                                         packManager,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const&                             fileSystem,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&                                  fileAccess,
        ::Core::Path const&                                                                  dataPath,
        ::std::function<::Gameface::ISyncStreamReader*(::IFileAccess&, ::Core::Path)> const& syncStreamReaderFactory,
        ::Gameface::TemporaryTextureHolder&                                                  temporaryTextureHolder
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)::Gameface::ResourceHandlerStatus $onResourceRequest(
        ::Gameface::ResourceRequest const& request,
        ::Gameface::ResourceResponse&      response
    );

    MCNAPI ::Gameface::ResourceHandlerStatus
    $onResourceStreamRequest(::Gameface::ResourceRequest const& request, ::Gameface::ResourceStreamResponse& response);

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
