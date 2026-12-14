#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class RemoteStorageManifest {
public:
    // RemoteStorageManifest inner types declare
    // clang-format off
    struct BlobSequence;
    struct BlobRecord;
    // clang-format on

    // RemoteStorageManifest inner types define
#if !defined(LL_PLAT_S)
    enum class State : uchar {
        Good                   = 0,
        MultiChunkProcessError = 1,
        CommitLockFound        = 2,
    };
#endif

    struct BlobSequence {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk121e55;
        ::ll::UntypedStorage<4, 4>                     mUnk635a13;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlobSequence(::std::string const&, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlobSequence& operator=(BlobSequence const&);
        BlobSequence();
        // NOLINTEND
    };

    struct BlobRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnk620e89;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5d47ec;
        ::ll::UntypedStorage<8, 8>                     mUnk51cb16;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BlobRecord& operator=(BlobRecord const&);
        BlobRecord();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 16> mUnkdc63d5;
    ::ll::UntypedStorage<1, 1>  mUnk189a78;
    ::ll::UntypedStorage<8, 32> mUnkcfc930;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~RemoteStorageManifest();

    MCNAPI ::std::set<::std::string> getFiles() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RemoteStorageManifest() = default;

    explicit RemoteStorageManifest(::std::string const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    RemoteStorageManifest();
#endif

#if defined(LL_PLAT_C)
    RemoteStorageManifest& operator=(RemoteStorageManifest const&);
    RemoteStorageManifest(RemoteStorageManifest const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
