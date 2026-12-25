#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/file/File.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/memory/MoodyCamelBedrockMemoryTraits.h"
#include "mc/deps/core/threading/MPMCQueue.h"
#include "mc/deps/core/threading/TaskGroup.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_S)
#include "mc/util/DownloadError.h"
#include "mc/util/DownloadState.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/util/DownloaderResult.h"
#endif
#include "mc/util/FileDownloadManager.h"
#if defined(LL_PLAT_S)
#include "mc/util/FileInfo.h"
#endif

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Core { class Path; }
// clang-format on

class AzureFileDownloader : public ::FileDownloadManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkba4f8e;
    ::ll::UntypedStorage<1, 1>                     mUnk8d5308;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~AzureFileDownloader() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI
    AzureFileDownloader(::Core::Path const& downloadPath, ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform);

    MCNAPI void downloadSingleFile(
        ::std::string const&                      downloadURL,
        ::std::string const&                      contentId,
        ::std::function<void(::DownloaderResult)> onDownloadCompletecallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tickDownloaderUpdate();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AzureFileDownloader(::Core::Path const& downloadPath, ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AzureFileDownloader& operator=(AzureFileDownloader const&);
    AzureFileDownloader();
#endif

#if !defined(LL_PLAT_S)
    AzureFileDownloader& operator=(AzureFileDownloader const&);
    AzureFileDownloader();
    AzureFileDownloader(AzureFileDownloader const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void*
    $constructor(::Core::Path const& downloadPath, ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
