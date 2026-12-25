#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileOpenMode; }
// clang-format on

class LevelDbLazyFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcd5f77;
    ::ll::UntypedStorage<8, 16>                    mUnk2e96a1;
    ::ll::UntypedStorage<8, 16>                    mUnk517564;
    ::ll::UntypedStorage<1, 2>                     mUnk34fd53;
    ::ll::UntypedStorage<4, 4>                     mUnk65368f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelDbLazyFile();

#if !defined(LL_PLAT_A)
    MCNAPI ::leveldb::Status Close();
#endif

    MCNAPI ::leveldb::Status Flush();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelDbLazyFile(::LevelDbLazyFile const&) = default;

    LevelDbLazyFile(::LevelDbLazyFile&&) = default;

    LevelDbLazyFile(::std::string, ::Core::FileOpenMode, int);

    ::LevelDbLazyFile& operator=(::LevelDbLazyFile const&) = default;

    ::LevelDbLazyFile& operator=(::LevelDbLazyFile&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelDbLazyFile();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::atomic<uint64>& mFileCount();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
