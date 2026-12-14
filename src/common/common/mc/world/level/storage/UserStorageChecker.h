#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Core { class IFileStorageAreaFetcher; }
#if defined(LL_PLAT_C)
namespace Core { class PathView; }
#endif
// clang-format on

class UserStorageChecker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk57fe6d;
    ::ll::UntypedStorage<8, 8> mUnk153b1d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UserStorageChecker(
        ::std::unique_ptr<::TaskGroup>                     taskGroup,
        ::std::unique_ptr<::Core::IFileStorageAreaFetcher> fileStorageFetcher
    );

    MCNAPI ~UserStorageChecker();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void queueCheckUserStorage(::Core::PathView storagePath);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UserStorageChecker(
        ::std::unique_ptr<::TaskGroup>                     taskGroup,
        ::std::unique_ptr<::Core::IFileStorageAreaFetcher> fileStorageFetcher
    );

    ~UserStorageChecker() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UserStorageChecker& operator=(UserStorageChecker const&);
    UserStorageChecker();
#endif

#if defined(LL_PLAT_A)
    UserStorageChecker& operator=(UserStorageChecker const&);
    UserStorageChecker();
    UserStorageChecker(UserStorageChecker const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::TaskGroup>                     taskGroup,
        ::std::unique_ptr<::Core::IFileStorageAreaFetcher> fileStorageFetcher
    );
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
