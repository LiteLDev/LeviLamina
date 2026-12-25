#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class PlatformBootstrap {
public:
    // PlatformBootstrap inner types declare
    // clang-format off
    struct CreateDirectoryResult;
    struct LoadResult;
    struct SaveResult;
    // clang-format on

    // PlatformBootstrap inner types define
    enum class CreateDirectoryResultCode : int {
        Success = 0,
        Failure = 1,
    };

    enum class LoadResultCode : int {
        Success        = 0,
        FailedToOpen   = 1,
        FailedToRead   = 2,
        BufferTooSmall = 3,
    };

    enum class SaveResultCode : int {
        Success                    = 0,
        FailedToOpen               = 1,
        FailedToWrite              = 2,
        IncorrectBytesWrittenCount = 3,
    };

    struct CreateDirectoryResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkf838ef;
        // NOLINTEND
    };

    struct LoadResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk74cb47;
        ::ll::UntypedStorage<4, 4> mUnkc7ad5a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LoadResult& operator=(LoadResult const&);
        LoadResult();
#endif
        // NOLINTEND
    };

    struct SaveResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk2df4c8;
        ::ll::UntypedStorage<4, 4> mUnka0cd60;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SaveResult& operator=(SaveResult const&);
        SaveResult();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~PlatformBootstrap() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PlatformBootstrap();
#endif

#if !defined(LL_PLAT_S)
    virtual void initialize() = 0;

    virtual ::std::string_view getAssetRoot() = 0;

    virtual ::std::string_view getSaveDataRoot() = 0;

    virtual ::Bedrock::PlatformBootstrap::LoadResult
    rawLoadAssetFile(char* buffer, uint64 bufferSize, char const* path, char* errorBuffer, uint64 errorBufferSize) = 0;

    virtual ::Bedrock::PlatformBootstrap::LoadResult
    rawLoadDataFile(char* buffer, uint64 bufferSize, char const* path, char* errorBuffer, uint64 errorBufferSize) = 0;

    virtual ::Bedrock::PlatformBootstrap::SaveResult
    rawSaveDataFile(char const*, uint64, char const*, bool, char*, uint64) = 0;

    virtual ::Bedrock::PlatformBootstrap::LoadResult rawLoadFromCustomRoot(
        char*       buffer,
        uint64      bufferSize,
        char const* fullPath,
        char*       errorBuffer,
        uint64      errorBufferSize
    ) = 0;

    virtual ::Bedrock::PlatformBootstrap::CreateDirectoryResult
    rawCreateDirectory(char const* path, char* errorBuffer, uint64 errorBufferSize) = 0;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PlatformBootstrap::CreateDirectoryResult
    _rawCreateDirectory_std(char const* path, char* errorBuffer, uint64 errorBufferSize);
#endif

    MCNAPI ::Bedrock::PlatformBootstrap::LoadResult _rawLoadFile_cstdio(
        char*              buffer,
        uint64             bufferSize,
        ::std::string_view root,
        char const*        path,
        char*              errorBuffer,
        uint64             errorBufferSize
    );

    MCNAPI ::Bedrock::PlatformBootstrap::SaveResult _rawSaveFile_cstdio(
        char const*        buffer,
        uint64             bufferSize,
        ::std::string_view root,
        char const*        path,
        char*              errorBuffer,
        uint64             errorBufferSize
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::PlatformBootstrap::CreateDirectoryResult _makeCreateDirectoryError(
        ::Bedrock::PlatformBootstrap::CreateDirectoryResultCode code,
        char*                                                   errorBuffer,
        uint64                                                  errorBufferSize,
        char const*                                             errorFormat,
        ...
    );

    MCNAPI static ::Bedrock::PlatformBootstrap::LoadResult _makeLoadError(
        ::Bedrock::PlatformBootstrap::LoadResultCode code,
        char*                                        errorBuffer,
        uint64                                       errorBufferSize,
        char const*                                  errorFormat,
        ...
    );

    MCNAPI static ::Bedrock::PlatformBootstrap::SaveResult _makeSaveError(
        ::Bedrock::PlatformBootstrap::SaveResultCode code,
        char*                                        errorBuffer,
        uint64                                       errorBufferSize,
        char const*                                  errorFormat,
        ...
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::PlatformBootstrap& getSharedInstance();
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

} // namespace Bedrock
