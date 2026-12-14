#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelDbLazyFile;
// clang-format on

class LevelDbWritableFile : public ::leveldb::WritableFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnkc02d2d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb8c560;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::leveldb::Status Append(::leveldb::Slice const& slice);

    virtual ::leveldb::Status Close();

    virtual ::leveldb::Status Flush();

    virtual ::leveldb::Status Sync();

    virtual ~LevelDbWritableFile() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LevelDbWritableFile(::std::string filename, ::LevelDbLazyFile&& file);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    LevelDbWritableFile(::std::string filename, ::LevelDbLazyFile&& file);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelDbWritableFile& operator=(LevelDbWritableFile const&);
    LevelDbWritableFile();
    LevelDbWritableFile(LevelDbWritableFile const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string filename, ::LevelDbLazyFile&& file);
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
    MCNAPI ::leveldb::Status $Append(::leveldb::Slice const& slice);

    MCNAPI ::leveldb::Status $Close();

    MCNAPI ::leveldb::Status $Flush();

    MCNAPI ::leveldb::Status $Sync();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
