#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelDbLazyFile;
// clang-format on

class LevelDbSequentialFile : public ::leveldb::SequentialFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnk8a2c94;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::leveldb::Status Read(uint64 n, ::leveldb::Slice* result, char* scratch);

    virtual ::leveldb::Status Skip(uint64 n);

    virtual ~LevelDbSequentialFile() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LevelDbSequentialFile(::LevelDbLazyFile&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelDbSequentialFile& operator=(LevelDbSequentialFile const&);
    LevelDbSequentialFile();
    LevelDbSequentialFile(LevelDbSequentialFile const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
