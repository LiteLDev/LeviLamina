#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

struct FileInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a10ff;
    ::ll::UntypedStorage<8, 8>                     mUnk73a9a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb415b9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI FileInfo(::Core::Path _filePath, int _fileSize, ::std::string _fileHash);
#endif

    MCNAPI ~FileInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FileInfo(::Core::Path _filePath, int _fileSize, ::std::string _fileHash);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileInfo& operator=(FileInfo const&);
    FileInfo();
    FileInfo(FileInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::Path _filePath, int _fileSize, ::std::string _fileHash);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
