#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct StreamableAssetSource {
public:
    // StreamableAssetSource inner types declare
    // clang-format off
    struct EncryptedFileSource;
    struct EncryptedZipExtractSource;
    struct FileSource;
    struct ZipExtractSource;
    // clang-format on

    // StreamableAssetSource inner types define
    struct EncryptedFileSource {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 1032>                  mUnk9f16c3;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2ef038;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EncryptedFileSource& operator=(EncryptedFileSource const&);
        EncryptedFileSource();
#endif
        // NOLINTEND
    };

    struct EncryptedZipExtractSource {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk9c3f4a;
        ::ll::UntypedStorage<8, 1032>                  mUnk801ca6;
        ::ll::UntypedStorage<8, 1032>                  mUnk456c64;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6cf563;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EncryptedZipExtractSource& operator=(EncryptedZipExtractSource const&);
        EncryptedZipExtractSource();
#endif
        // NOLINTEND
    };

    struct FileSource {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 1032> mUnkd9349a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FileSource& operator=(FileSource const&);
        FileSource();
#endif
        // NOLINTEND
    };

    struct ZipExtractSource {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>    mUnkd663ca;
        ::ll::UntypedStorage<8, 1032> mUnk874ebb;
        ::ll::UntypedStorage<8, 1032> mUnk9f4a83;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ZipExtractSource& operator=(ZipExtractSource const&);
        ZipExtractSource();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(2112, 2104)> mUnkc6fbde;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StreamableAssetSource();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamableAssetSource& operator=(StreamableAssetSource const&);
    StreamableAssetSource();
#endif

#if defined(LL_PLAT_A)
    StreamableAssetSource& operator=(StreamableAssetSource const&);
    StreamableAssetSource();
    StreamableAssetSource(StreamableAssetSource const&);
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
