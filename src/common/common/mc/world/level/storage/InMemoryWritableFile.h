#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InMemoryFile;
// clang-format on

class InMemoryWritableFile : public ::leveldb::WritableFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk689b22;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InMemoryWritableFile();

    virtual ::leveldb::Status Append(::leveldb::Slice const& data);

    virtual ::leveldb::Status Close();

    virtual ::leveldb::Status Flush();

    virtual ::leveldb::Status Sync();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit InMemoryWritableFile(::std::shared_ptr<::InMemoryFile> file);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    explicit InMemoryWritableFile(::std::shared_ptr<::InMemoryFile> file);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InMemoryWritableFile& operator=(InMemoryWritableFile const&);
    InMemoryWritableFile();
    InMemoryWritableFile(InMemoryWritableFile const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::shared_ptr<::InMemoryFile> file);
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
