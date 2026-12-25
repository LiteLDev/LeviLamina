#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SnapshotWritableFile : public ::leveldb::WritableFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk66501d;
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk2a7657, mUnkb5d3bd);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SnapshotWritableFile();

    virtual ::leveldb::Status Append(::leveldb::Slice const& data);

    virtual ::leveldb::Status Close();

    virtual ::leveldb::Status Flush();

    virtual ::leveldb::Status Sync();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SnapshotWritableFile(::leveldb::WritableFile*&&, ::std::shared_mutex&);
#endif

#if defined(LL_PLAT_A)
    SnapshotWritableFile(::leveldb::WritableFile*&&, ::std::shared_timed_mutex&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SnapshotWritableFile& operator=(SnapshotWritableFile const&);
    SnapshotWritableFile();
    SnapshotWritableFile(SnapshotWritableFile const&);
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
    MCNAPI ::leveldb::Status $Append(::leveldb::Slice const& data);

    MCNAPI ::leveldb::Status $Close();

    MCNAPI ::leveldb::Status $Flush();

    MCNAPI ::leveldb::Status $Sync();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
