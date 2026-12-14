#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/DirectoryIterationFlags.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/FileType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

namespace Core {

struct DirectoryIterationItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkec29d7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb9cc23;
    ::ll::UntypedStorage<8, 8>                     mUnk657388;
    ::ll::UntypedStorage<8, 8>                     mUnk5990e0;
    ::ll::UntypedStorage<4, 4>                     mUnk6b99ed;
    ::ll::UntypedStorage<8, 8>                     mUnkd41f5c;
    ::ll::UntypedStorage<8, 8>                     mUnkf25ac3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DirectoryIterationItem(::Core::DirectoryIterationFlags flags);
#endif

    MCNAPI ~DirectoryIterationItem();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getFileSize() const;

    MCNAPI uint64 getFileSizeAllocationOnDisk() const;

    MCNAPI int64 getModifyTime() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getName() const;

    MCNAPI ::Core::FileType getType() const;

    MCNAPI bool isDirectory() const;

    MCNAPI bool isFile() const;

    MCNAPI void setCreateTime(int64 time);

    MCNAPI void setFileSize(uint64 size);
#endif

    MCNAPI void setFullPathName(::Core::PathView fullPathName);

#if defined(LL_PLAT_A)
    MCNAPI void setModifyTime(int64 modifyTime);
#endif

    MCNAPI void setName(::Core::PathView name);

#if defined(LL_PLAT_A)
    MCNAPI void setType(::Core::FileType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DirectoryIterationItem(::Core::DirectoryIterationFlags flags);
#endif

    DirectoryIterationItem(::Core::DirectoryIterationItem const&) = default;

    DirectoryIterationItem(::Core::DirectoryIterationItem&&) = default;

    ::Core::DirectoryIterationItem& operator=(::Core::DirectoryIterationItem const&) = default;

    ::Core::DirectoryIterationItem& operator=(::Core::DirectoryIterationItem&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryIterationItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::DirectoryIterationFlags flags);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core
