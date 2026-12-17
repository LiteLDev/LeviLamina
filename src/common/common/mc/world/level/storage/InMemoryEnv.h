#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/FlushableEnv.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class InMemoryEnv : public ::FlushableEnv {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                      mUnk1c87b5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk7ab7d5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 96)> mUnk25dc42;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InMemoryEnv() /*override*/;

    virtual ::leveldb::Status NewSequentialFile(::std::string const& f, ::leveldb::SequentialFile** r);

    virtual ::leveldb::Status NewRandomAccessFile(::std::string const& f, ::leveldb::RandomAccessFile** r);

    virtual ::leveldb::Status NewWritableFile(::std::string const& f, ::leveldb::WritableFile** r);

    virtual ::leveldb::Status NewAppendableFile(::std::string const& f, ::leveldb::WritableFile** r);

    virtual ::leveldb::Status RemoveFile(::std::string const& f);

    virtual ::leveldb::Status RenameFile(::std::string const& from, ::std::string const& to);

    virtual bool FileExists(::std::string const& f);

    virtual ::leveldb::Status GetChildren(::std::string const& dir, ::std::vector<::std::string>* r);

    virtual ::leveldb::Status GetFileSize(::std::string const& f, uint64* size);

    virtual void flushToPermanentStorage() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InMemoryEnv(::leveldb::Env* env, ::Core::Path const& rootDbPath);
#endif

    MCNAPI void _flushWithTransaction();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InMemoryEnv(::leveldb::Env* env, ::Core::Path const& rootDbPath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InMemoryEnv& operator=(InMemoryEnv const&);
    InMemoryEnv();
    InMemoryEnv(InMemoryEnv const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::leveldb::Env* env, ::Core::Path const& rootDbPath);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::leveldb::Status $NewSequentialFile(::std::string const& f, ::leveldb::SequentialFile** r);

    MCNAPI ::leveldb::Status $NewRandomAccessFile(::std::string const& f, ::leveldb::RandomAccessFile** r);

    MCNAPI ::leveldb::Status $NewWritableFile(::std::string const& f, ::leveldb::WritableFile** r);

    MCNAPI ::leveldb::Status $NewAppendableFile(::std::string const& f, ::leveldb::WritableFile** r);

    MCNAPI ::leveldb::Status $RemoveFile(::std::string const& f);

    MCNAPI ::leveldb::Status $RenameFile(::std::string const& from, ::std::string const& to);

    MCNAPI bool $FileExists(::std::string const& f);

    MCNAPI ::leveldb::Status $GetChildren(::std::string const& dir, ::std::vector<::std::string>* r);

    MCNAPI ::leveldb::Status $GetFileSize(::std::string const& f, uint64* size);

    MCNAPI void $flushToPermanentStorage();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
