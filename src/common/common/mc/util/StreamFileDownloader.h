#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/DownloaderResult.h"
#include "mc/util/DownloaderState.h"
#include "mc/util/IFileChunkDownloader.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Request; }
struct FileInfo;
// clang-format on

class StreamFileDownloader : public ::IFileChunkDownloader,
                             public ::std::enable_shared_from_this<::StreamFileDownloader> {
public:
    // StreamFileDownloader inner types define
    using DataCallback = ::std::function<void(::std::vector<uchar>, ::std::function<void(uint64, bool)>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk9ce40a;
    ::ll::UntypedStorage<8, 8>                                        mUnkd71e6f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk150b50;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk63367a;
    ::ll::UntypedStorage<8, 8>                                        mUnk9589a7;
    ::ll::UntypedStorage<8, 8>                                        mUnk2772f0;
    ::ll::UntypedStorage<8, 8>                                        mUnk238343;
    ::ll::UntypedStorage<1, 1>                                        mUnkfdc360;
    ::ll::UntypedStorage<1, 1>                                        mUnkcb17b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                  mUnk4ec597;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~StreamFileDownloader() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~StreamFileDownloader() /*override*/;
#endif

    virtual void update() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void initRealmsFileDownloader(
        ::std::string const&                      downloadId,
        int                                       slotIndex,
        ::std::string const&                      downloadUrl,
        ::FileInfo const&                         file,
        uint64                                    fromByteOffset,
        ::std::string const&                      downloadVersion,
        ::std::function<void(::DownloaderResult)> callback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void initRealmsFileDownloader(
        ::std::string const&                      downloadId,
        int const                                 slotIndex,
        ::std::string const&                      downloadUrl,
        ::FileInfo const&                         file,
        uint64                                    fromByteOffset,
        ::std::string const&                      downloadVersion,
        ::std::function<void(::DownloaderResult)> callback
    ) /*override*/;
#endif

    virtual void initFileDownloader(
        ::std::string const&,
        ::std::string const& downloadUrl,
        ::FileInfo const&,
        uint64 expectedFileSize,
        uint64 fromByteOffset,
        ::std::string const&,
        ::std::function<void(::DownloaderResult)> callback
    ) /*override*/;

    virtual void downloadFile(
        ::std::function<void(::std::vector<uchar>, uint64, uint64, int, ::std::function<void(uint64, bool)>)>
                                                 dataCallback,
        ::std::function<void(::DownloaderState)> endCallback
    ) /*override*/;

    virtual bool canCancelDownload() const /*override*/;

    virtual void cancelDownload() /*override*/;

    virtual uint64 getDownloadTotalSize() const /*override*/;

    virtual uint64 getDownloadReceivedSize() const /*override*/;

    virtual float getDownloadProgress() const /*override*/;

    virtual ::Bedrock::Http::Request _makeRequest();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StreamFileDownloader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StreamFileDownloader() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamFileDownloader& operator=(StreamFileDownloader const&);
    StreamFileDownloader(StreamFileDownloader const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $update();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $initRealmsFileDownloader(
        ::std::string const&                      downloadId,
        int                                       slotIndex,
        ::std::string const&                      downloadUrl,
        ::FileInfo const&                         file,
        uint64                                    fromByteOffset,
        ::std::string const&                      downloadVersion,
        ::std::function<void(::DownloaderResult)> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $initRealmsFileDownloader(
        ::std::string const&                      downloadId,
        int const                                 slotIndex,
        ::std::string const&                      downloadUrl,
        ::FileInfo const&                         file,
        uint64                                    fromByteOffset,
        ::std::string const&                      downloadVersion,
        ::std::function<void(::DownloaderResult)> callback
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $initFileDownloader(
        ::std::string const&,
        ::std::string const& downloadUrl,
        ::FileInfo const&,
        uint64 expectedFileSize,
        uint64 fromByteOffset,
        ::std::string const&,
        ::std::function<void(::DownloaderResult)> callback
    );

    MCNAPI void $downloadFile(
        ::std::function<void(::std::vector<uchar>, uint64, uint64, int, ::std::function<void(uint64, bool)>)>
                                                 dataCallback,
        ::std::function<void(::DownloaderState)> endCallback
    );

    MCNAPI bool $canCancelDownload() const;

    MCNAPI void $cancelDownload();

    MCNAPI uint64 $getDownloadTotalSize() const;

    MCNAPI uint64 $getDownloadReceivedSize() const;

    MCNAPI float $getDownloadProgress() const;

    MCNAPI ::Bedrock::Http::Request $_makeRequest();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
