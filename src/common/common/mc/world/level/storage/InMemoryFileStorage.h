#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InMemoryFile;
namespace Core { class Path; }
// clang-format on

class InMemoryFileStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnkaa18dd;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk2126e9;
    ::ll::UntypedStorage<8, 24>                                      mUnk37436d;
    ::ll::UntypedStorage<8, 24>                                      mUnkec70b6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~InMemoryFileStorage();
#endif

    MCNAPI bool deleteFile(::Core::Path const& fileName);

    MCNAPI bool findFile(::Core::Path const& fileName, ::std::shared_ptr<::InMemoryFile>& outFile);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InMemoryFileStorage(::leveldb::Env*);

#if !defined(LL_PLAT_A)
    ~InMemoryFileStorage() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InMemoryFileStorage& operator=(InMemoryFileStorage const&);
    InMemoryFileStorage();
#endif

#if defined(LL_PLAT_A)
    InMemoryFileStorage& operator=(InMemoryFileStorage const&);
    InMemoryFileStorage();
    InMemoryFileStorage(InMemoryFileStorage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
