#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
struct SnapshotFilenameAndLength;
// clang-format on

class SnapshotEnv : public ::leveldb::EnvWrapper {
public:
    // SnapshotEnv inner types declare
    // clang-format off
    class DeleteFileEntry;
    // clang-format on

    // SnapshotEnv inner types define
    class DeleteFileEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8b7a16;
        ::ll::UntypedStorage<1, 1>                     mUnk67b7f6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI DeleteFileEntry(::Core::PathBuffer<::std::string> fileName, bool wasRename);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::leveldb::Status execute(::leveldb::Env* targetEnv);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DeleteFileEntry() = default;

#if defined(LL_PLAT_A)
        DeleteFileEntry(::Core::PathBuffer<::std::string> fileName, bool wasRename);
#endif

        ~DeleteFileEntry() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DeleteFileEntry& operator=(DeleteFileEntry const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Core::PathBuffer<::std::string> fileName, bool wasRename);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnke7cd68;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk311105;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnkdda03c, mUnk8546a5);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnka2cfb5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk57d2f1;
    ::ll::UntypedStorage<1, 1>                                       mUnk7ef456;
    ::ll::UntypedStorage<8, 24>                                      mUnkd6088a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnke30c2c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::leveldb::Status NewSequentialFile(::std::string const& f, ::leveldb::SequentialFile** r);

    virtual ::leveldb::Status NewRandomAccessFile(::std::string const& f, ::leveldb::RandomAccessFile** r);

    virtual ::leveldb::Status NewWritableFile(::std::string const& f, ::leveldb::WritableFile** r);

    virtual ::leveldb::Status NewAppendableFile(::std::string const& f, ::leveldb::WritableFile** r);

    virtual ::leveldb::Status RemoveFile(::std::string const& f);

    virtual ::leveldb::Status RenameFile(::std::string const& from, ::std::string const& to);

    virtual ~SnapshotEnv() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SnapshotEnv(::leveldb::Env* env);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _isQueuedForRemoval(::Core::PathBuffer<::std::string> const& file);
#endif

    MCNAPI void _queueFileForRemoval(::Core::PathBuffer<::std::string> const& file);

    MCNAPI ::std::vector<::SnapshotFilenameAndLength> createSnapshot(::Core::Path const& dir);

    MCNAPI void releaseSnapshot();

#if defined(LL_PLAT_A)
    MCNAPI void runWithFileModificationsPaused(::brstd::function_ref<void()> function);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SnapshotEnv(::leveldb::Env* env);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SnapshotEnv& operator=(SnapshotEnv const&);
    SnapshotEnv();
    SnapshotEnv(SnapshotEnv const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::leveldb::Env* env);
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
