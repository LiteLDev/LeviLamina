#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/BasicDirectoryStorageArea.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/file/FileAccessType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Core { class FileSystemImpl; }
#endif
namespace Core { class MemoryFileSystem; }
#if !defined(LL_PLAT_A)
namespace Core { class PathView; }
namespace Core { struct MemoryFileSystemData; }
#endif
// clang-format on

namespace Core {

class MemoryFileStorageArea : public ::Core::BasicDirectoryStorageArea<::Core::MemoryFileSystem> {
public:
    // MemoryFileStorageArea inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Core::BasicDirectoryStorageArea<::Core::MemoryFileSystem>;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 16> mUnk61184b;
    ::ll::UntypedStorage<8, 64> mUnkc346b3;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::Core::FileSystemImpl> createTransaction(::Core::FileAccessType) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MemoryFileStorageArea(
        ::Core::FileAccessType,
        ::Core::PathView,
        ::std::function<int64()>,
        bool,
        ::std::shared_ptr<::Core::MemoryFileSystemData>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MemoryFileStorageArea& operator=(MemoryFileStorageArea const&);
    MemoryFileStorageArea();
    MemoryFileStorageArea(MemoryFileStorageArea const&);
#endif

#if defined(LL_PLAT_A)
    MemoryFileStorageArea();
#endif
    // NOLINTEND
};

} // namespace Core
