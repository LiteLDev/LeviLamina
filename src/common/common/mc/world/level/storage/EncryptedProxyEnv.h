#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/EncryptedProxyReadMode.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
// clang-format on

class EncryptedProxyEnv : public ::leveldb::EnvWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkc9edf5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5918be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5bdc3e;
    ::ll::UntypedStorage<1, 1>                     mUnk9e6df3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::leveldb::Status NewSequentialFile(::std::string const& f, ::leveldb::SequentialFile** r);

    virtual ::leveldb::Status NewRandomAccessFile(::std::string const& f, ::leveldb::RandomAccessFile** r);

    virtual ::leveldb::Status NewWritableFile(::std::string const& f, ::leveldb::WritableFile** r);

    virtual ::leveldb::Status RemoveFile(::std::string const& f);

    virtual ::leveldb::Status RenameFile(::std::string const& from, ::std::string const& to);

    virtual ~EncryptedProxyEnv() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EncryptedProxyEnv(
        ::leveldb::Env*          env,
        ::ContentIdentity const& contentIdentity,
        ::std::string const&     contentKey,
        ::EncryptedProxyReadMode mode
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncryptedProxyEnv& operator=(EncryptedProxyEnv const&);
    EncryptedProxyEnv();
    EncryptedProxyEnv(EncryptedProxyEnv const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::leveldb::Env*          env,
        ::ContentIdentity const& contentIdentity,
        ::std::string const&     contentKey,
        ::EncryptedProxyReadMode mode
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
    MCNAPI ::leveldb::Status $NewSequentialFile(::std::string const& f, ::leveldb::SequentialFile** r);

    MCNAPI ::leveldb::Status $NewRandomAccessFile(::std::string const& f, ::leveldb::RandomAccessFile** r);

    MCNAPI ::leveldb::Status $NewWritableFile(::std::string const& f, ::leveldb::WritableFile** r);

    MCNAPI ::leveldb::Status $RemoveFile(::std::string const& f);

    MCNAPI ::leveldb::Status $RenameFile(::std::string const& from, ::std::string const& to);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
