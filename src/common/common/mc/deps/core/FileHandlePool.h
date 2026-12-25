#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class File; }
namespace Core { class Path; }
namespace Core { struct PooledFileHandle; }
// clang-format on

namespace Core {

class FileHandlePool {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 232)> mUnkd9234d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileHandlePool();
#endif

    MCNAPI ::std::shared_ptr<::Core::PooledFileHandle>
    _depositHandle(::Core::Path const& filePath, ::Core::File&& file);

    MCNAPI ::std::shared_ptr<::Core::PooledFileHandle> acquireHandle(::Core::Path const& filePath);

#if defined(LL_PLAT_A)
    MCNAPI void closeAllHandles();

    MCNAPI void donateHandle(::Core::Path const& filePath, ::Core::File&& file);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileHandlePool() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileHandlePool& operator=(FileHandlePool const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Core
