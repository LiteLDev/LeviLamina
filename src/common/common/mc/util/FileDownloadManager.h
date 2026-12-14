#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/util/DownloadError.h"
#include "mc/util/DownloadState.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/util/DownloaderResult.h"
#endif

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IFileChunkDownloader;
class IFilePicker;
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
// clang-format on

class FileDownloadManager : public ::std::enable_shared_from_this<::FileDownloadManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk8824f0;
    ::ll::UntypedStorage<8, 16>                    mUnk9a026c;
    ::ll::UntypedStorage<4, 4>                     mUnk94ab8e;
    ::ll::UntypedStorage<4, 4>                     mUnk6ebdb5;
    ::ll::UntypedStorage<8, 16>                    mUnk14d2e7;
    ::ll::UntypedStorage<8, 16>                    mUnkd57873;
    ::ll::UntypedStorage<8, 8>                     mUnka6d9c2;
    ::ll::UntypedStorage<8, 616>                   mUnk249462;
    ::ll::UntypedStorage<8, 24>                    mUnk8d8b65;
    ::ll::UntypedStorage<8, 8>                     mUnk646146;
    ::ll::UntypedStorage<8, 8>                     mUnk1fa5e5;
    ::ll::UntypedStorage<4, 4>                     mUnk2ca031;
    ::ll::UntypedStorage<8, 24>                    mUnk12b262;
    ::ll::UntypedStorage<1, 1>                     mUnkd59752;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~FileDownloadManager() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~FileDownloadManager();
#endif

    virtual void update();

    virtual void cancelDownload();

    virtual float getDownloadProgress() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI FileDownloadManager(
        ::std::shared_ptr<::IFilePicker>             filePicker,
        ::std::shared_ptr<::IFileChunkDownloader>    fileDownloader,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform
    );

    MCNAPI void _writeData(
        ::std::vector<uchar>                data,
        uint64                              writeBytes,
        uint64                              offset,
        uint64                              progress,
        int                                 chunkIndex,
        ::std::function<void(uint64, bool)> writeComplete
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool canCancelDownload() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void downloadFile(
        ::std::string const&                                           downloadId,
        ::std::string const&                                           downloadUrl,
        ::Core::Path const&                                            downloadPath,
        uint64                                                         expectedFileSize,
        uint64                                                         fromByteOffset,
        ::std::string const&                                           downloadVersion,
        ::std::function<void(::Core::Path const&, ::DownloaderResult)> onCompleteCallback,
        int                                                            slotIndex
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void downloadFile(
        ::std::string const&                                           downloadId,
        ::std::string const&                                           downloadUrl,
        ::Core::Path const&                                            downloadPath,
        uint64                                                         expectedFileSize,
        uint64                                                         fromByteOffset,
        ::std::string const&                                           downloadVersion,
        ::std::function<void(::Core::Path const&, ::DownloaderResult)> onCompleteCallback,
        int const                                                      slotIndex
    );

    MCNAPI uint64 getDownloadSize() const;

    MCNAPI ::DownloadState getDownloadState() const;

    MCNAPI ::DownloadError const& getError() const;

    MCNAPI uint64 getFileSize() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void pauseDownload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FileDownloadManager(
        ::std::shared_ptr<::IFilePicker>             filePicker,
        ::std::shared_ptr<::IFileChunkDownloader>    fileDownloader,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileDownloadManager& operator=(FileDownloadManager const&);
    FileDownloadManager();
    FileDownloadManager(FileDownloadManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::IFilePicker>             filePicker,
        ::std::shared_ptr<::IFileChunkDownloader>    fileDownloader,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> appPlatform
    );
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

    MCNAPI void $cancelDownload();

    MCNAPI float $getDownloadProgress() const;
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
