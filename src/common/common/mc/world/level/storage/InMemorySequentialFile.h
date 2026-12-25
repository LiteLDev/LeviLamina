#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InMemoryFile;
// clang-format on

class InMemorySequentialFile : public ::leveldb::SequentialFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf32a2f;
    ::ll::UntypedStorage<8, 8>  mUnk686272;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InMemorySequentialFile();

    virtual ::leveldb::Status Read(uint64 n, ::leveldb::Slice* result, char* scratch);

    virtual ::leveldb::Status Skip(uint64 n);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit InMemorySequentialFile(::std::shared_ptr<::InMemoryFile> file);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    explicit InMemorySequentialFile(::std::shared_ptr<::InMemoryFile> file);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InMemorySequentialFile& operator=(InMemorySequentialFile const&);
    InMemorySequentialFile();
    InMemorySequentialFile(InMemorySequentialFile const&);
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
    MCNAPI ::leveldb::Status $Read(uint64 n, ::leveldb::Slice* result, char* scratch);

    MCNAPI ::leveldb::Status $Skip(uint64 n);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
