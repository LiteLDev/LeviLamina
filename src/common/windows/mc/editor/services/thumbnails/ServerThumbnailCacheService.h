#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/BasicStackString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/serviceproviders/ServerThumbnailCacheServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileSystem; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PayloadServiceProvider; }
namespace Editor::Network { class ThumbnailCacheFetchRequestPayload; }
namespace Editor::Network { class ThumbnailCacheStorePayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class ServerThumbnailCacheService : public ::Editor::Services::IEditorService,
                                    public ::Editor::Services::ServerThumbnailCacheServiceProvider,
                                    public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64>   mUnk528a97;
    ::ll::UntypedStorage<8, 1032> mUnk4f28bd;
    ::ll::UntypedStorage<8, 24>   mUnk356151;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerThumbnailCacheService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual bool remove(::mce::UUID id, ::std::optional<uint> hash) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerThumbnailCacheService(::Editor::ServiceProviderCollection& serviceProviders);

    MCNAPI void _handleFetchRequest(::Editor::Network::ThumbnailCacheFetchRequestPayload const& evt) const;

    MCNAPI void _handleStoreRequest(::Editor::Network::ThumbnailCacheStorePayload const& evt);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerThumbnailCacheService(
        ::Editor::ServiceProviderCollection&,
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem>,
        ::Editor::Network::PayloadServiceProvider&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerThumbnailCacheService& operator=(ServerThumbnailCacheService const&);
    ServerThumbnailCacheService();
    ServerThumbnailCacheService(ServerThumbnailCacheService const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& SERVICE_NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& serviceProviders);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI bool $remove(::mce::UUID id, ::std::optional<uint> hash);
    // NOLINTEND
};

} // namespace Editor::Services
