#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class LevelDbEnv : public ::Bedrock::EnableNonOwnerReferences, public ::leveldb::Env {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk582f47;
    ::ll::UntypedStorage<4, 4> mUnkfdcab2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelDbEnv() /*override*/;

    virtual ::leveldb::Status NewSequentialFile(::std::string const& fname, ::leveldb::SequentialFile** result);

    virtual ::leveldb::Status NewRandomAccessFile(::std::string const& fname, ::leveldb::RandomAccessFile** result);

    virtual ::leveldb::Status NewWritableFile(::std::string const& fname, ::leveldb::WritableFile** result);

    virtual ::leveldb::Status NewAppendableFile(::std::string const& fname, ::leveldb::WritableFile** result);

    virtual bool FileExists(::std::string const& fname);

    virtual ::leveldb::Status GetChildren(::std::string const& dir, ::std::vector<::std::string>* pChildrenOut);

    virtual ::leveldb::Status RemoveFile(::std::string const& fname);

    virtual ::leveldb::Status CreateDir(::std::string const& path);

    virtual ::leveldb::Status RemoveDir(::std::string const& name);

    virtual ::leveldb::Status GetFileSize(::std::string const& fname, uint64* size);

    virtual ::leveldb::Status RenameFile(::std::string const& src, ::std::string const& target);

    virtual ::leveldb::Status LockFile(::std::string const& fname, ::leveldb::FileLock** lock);

    virtual ::leveldb::Status UnlockFile(::leveldb::FileLock* lock);

    virtual void Schedule(void (*function)(void*), void* arg);

    virtual void StartThread(void (*function)(void*), void* arg);

    virtual ::leveldb::Status GetTestDirectory(::std::string* result);

    virtual ::leveldb::Status NewLogger(::std::string const& fname, ::leveldb::Logger** result);

    virtual uint64 NowMicros();

    virtual void SleepForMicroseconds(int microseconds);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LevelDbEnv(int maxOpenFiles);

#if defined(LL_PLAT_A)
    MCNAPI bool IsComplete() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelDbEnv& operator=(LevelDbEnv const&);
    LevelDbEnv();
    LevelDbEnv(LevelDbEnv const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::LevelDbEnv*& sSingleton();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(int maxOpenFiles);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::leveldb::Status $NewSequentialFile(::std::string const& fname, ::leveldb::SequentialFile** result);

    MCNAPI ::leveldb::Status $NewRandomAccessFile(::std::string const& fname, ::leveldb::RandomAccessFile** result);

    MCNAPI ::leveldb::Status $NewWritableFile(::std::string const& fname, ::leveldb::WritableFile** result);

    MCNAPI ::leveldb::Status $NewAppendableFile(::std::string const& fname, ::leveldb::WritableFile** result);

    MCNAPI bool $FileExists(::std::string const& fname);

    MCNAPI ::leveldb::Status $GetChildren(::std::string const& dir, ::std::vector<::std::string>* pChildrenOut);

    MCNAPI ::leveldb::Status $RemoveFile(::std::string const& fname);

    MCNAPI ::leveldb::Status $CreateDir(::std::string const& path);

    MCNAPI ::leveldb::Status $RemoveDir(::std::string const& name);

    MCNAPI ::leveldb::Status $GetFileSize(::std::string const& fname, uint64* size);

    MCNAPI ::leveldb::Status $RenameFile(::std::string const& src, ::std::string const& target);

    MCNAPI ::leveldb::Status $LockFile(::std::string const& fname, ::leveldb::FileLock** lock);

    MCNAPI ::leveldb::Status $UnlockFile(::leveldb::FileLock* lock);

    MCNAPI void $Schedule(void (*function)(void*), void* arg);

    MCNAPI void $StartThread(void (*function)(void*), void* arg);

    MCNAPI ::leveldb::Status $GetTestDirectory(::std::string* result);

    MCNAPI ::leveldb::Status $NewLogger(::std::string const& fname, ::leveldb::Logger** result);

    MCNAPI uint64 $NowMicros();

    MCNAPI void $SleepForMicroseconds(int microseconds);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif

    MCNAPI static void** $vftableForEnv();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
