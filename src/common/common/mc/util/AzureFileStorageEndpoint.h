#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/DownloaderResult.h"

// auto generated forward declare list
// clang-format off
class AzureFileDownloader;
class TaskGroup;
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
namespace Core { class Path; }
namespace Util::Url { struct ComponentsView; }
// clang-format on

class AzureFileStorageEndpoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(160, 120)> mUnke427c8;
    ::ll::UntypedStorage<8, 24>                      mUnk9ffcd7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AzureFileStorageEndpoint() = default;

    virtual ::Bedrock::Http::Request makeListFilesRequest(::Core::Path const&) const;

    virtual void sendListFilesRequest(
        ::Bedrock::Http::Request&,
        ::TaskGroup&,
        ::std::function<void(::Bedrock::Http::Response const&, ::std::string const&)>
    ) const;

    virtual void
    downloadSingleFile(::Core::Path const&, ::AzureFileDownloader&, ::std::function<void(::DownloaderResult)>) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AzureFileStorageEndpoint(::AzureFileStorageEndpoint const&) = default;

    AzureFileStorageEndpoint(
        ::Util::Url::ComponentsView const&,
        ::std::vector<::std::pair<::std::string, ::std::string>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AzureFileStorageEndpoint& operator=(AzureFileStorageEndpoint const&);
    AzureFileStorageEndpoint();
    // NOLINTEND
};
