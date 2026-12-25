#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce::detail { struct FileWatcherHandleInternal; }
// clang-format on

namespace mce {

class FileWatcherHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::detail::FileWatcherHandleInternal> mFileWatcherHandleInternal;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~FileWatcherHandle();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileWatcherHandle() = default;

    FileWatcherHandle(::mce::FileWatcherHandle const&) = default;

    FileWatcherHandle(::mce::FileWatcherHandle&&) = default;

    explicit FileWatcherHandle(::std::shared_ptr<::mce::detail::FileWatcherHandleInternal>&&);

#if defined(LL_PLAT_S)
    ~FileWatcherHandle() = default;
#endif

    ::mce::FileWatcherHandle& operator=(::mce::FileWatcherHandle const&) = default;

    ::mce::FileWatcherHandle& operator=(::mce::FileWatcherHandle&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
