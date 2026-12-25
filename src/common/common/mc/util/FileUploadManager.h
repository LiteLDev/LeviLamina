#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/FileInfo.h"
#include "mc/util/UploadError.h"
#include "mc/util/UploadState.h"

// auto generated forward declare list
// clang-format off
class FileArchiver;
class IFileChunkUploader;
class IFilePicker;
class TaskGroup;
namespace Core { class Path; }
namespace Json { class Value; }
struct FileChunkInfo;
// clang-format on

class FileUploadManager : public ::std::enable_shared_from_this<::FileUploadManager> {
public:
    // FileUploadManager inner types declare
    // clang-format off
    struct MultiPartStreamHelper;
    // clang-format on

    // FileUploadManager inner types define
    struct MultiPartStreamHelper {
    public:
        // member variables
        // NOLINTBEGIN
        bool          needHeader;
        bool          needTrailer;
        ::std::string header;
        ::std::string trailer;
        uint64        currentFileByte;
        uint64        totalFileByte;
        uint64        totalStreamSize;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~MultiPartStreamHelper();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MultiPartStreamHelper() = default;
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
    ::FileInfo                                 mFile;
    ::FileUploadManager::MultiPartStreamHelper mMultiPartHelper;
    ::UploadState                              mState;
    ::UploadError                              mUploadError;
    ::std::shared_ptr<::IFilePicker>           mFilePicker;
    ::std::shared_ptr<::IFileChunkUploader>    mFileUploader;
    ::TaskGroup&                               mIOTaskGroup;
    ::Bedrock::NonOwnerPointer<::FileArchiver> mFileArchiver;
    bool                                       mUploadAllAtOnce;
    bool                                       mContinueOnReception;
    bool                                       mUseStream;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileUploadManager();

    virtual float getUploadProgress() const;

#if !defined(LL_PLAT_A)
    virtual void archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int                  slotIndex,
        ::std::string const& realmsGuid
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int const            slotIndex,
        ::std::string const& realmsGuid
    ) = 0;
#endif

#if !defined(LL_PLAT_A)
    virtual void uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int slotIndex);
#endif

#if defined(LL_PLAT_A)
    virtual void uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int const slotIndex);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileUploadManager(::TaskGroup& taskGroup, ::std::shared_ptr<::IFileChunkUploader> fileUploader);

#if !defined(LL_PLAT_S)
    MCNAPI FileUploadManager(
        ::TaskGroup&                                         taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>              fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const& fileArchiver
    );
#endif

    MCNAPI void _uploadChunk(::FileChunkInfo const& chunk);

#if defined(LL_PLAT_A)
    MCNAPI void _uploadStream();
#endif

    MCNAPI void addCallbackQueue(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI bool canCancelUpload() const;

    MCNAPI void cancelUpload();

    MCNAPI ::UploadError const& getError() const;

    MCNAPI uint64 getFileSize() const;

    MCNAPI ::UploadState getUploadState() const;

    MCNAPI void setFailed(::UploadError reason);

    MCNAPI void setUseStream(bool stream);

    MCNAPI void uploadChunk(int chunkID);
#endif

    MCNAPI void uploadFile(
        ::std::string const& uploadId,
        ::Core::Path const&  filePath,
        bool                 autoStartUpload,
        ::Json::Value const& uploadOptions
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FileUploadManager(
        ::TaskGroup&                                         taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>              fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const& fileArchiver
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileUploadManager& operator=(FileUploadManager const&);
    FileUploadManager();
    FileUploadManager(FileUploadManager const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& BOUNDARY();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TaskGroup& taskGroup, ::std::shared_ptr<::IFileChunkUploader> fileUploader);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::TaskGroup&                                         taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>              fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const& fileArchiver
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getUploadProgress() const;

#if !defined(LL_PLAT_A)
    MCNAPI void $uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int slotIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int const slotIndex);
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
