#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/server/FileReadResult.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class AllowListFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8bb5b8;
    ::ll::UntypedStorage<8, 8>                     mUnkd8a8d9;
    ::ll::UntypedStorage<1, 1>                     mUnk8fdea0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI explicit AllowListFile(::Core::Path const& filePath);

    MCNAPI ~AllowListFile();

    MCNAPI ::FileReadResult reload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit AllowListFile(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AllowListFile& operator=(AllowListFile const&);
    AllowListFile();
    AllowListFile(AllowListFile const&);
#endif

#if !defined(LL_PLAT_S)
    AllowListFile& operator=(AllowListFile const&);
    AllowListFile();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
