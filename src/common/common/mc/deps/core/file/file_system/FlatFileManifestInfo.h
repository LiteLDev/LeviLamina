#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/FileType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core {

class FlatFileManifestInfo {
public:
    // FlatFileManifestInfo inner types define
    enum class FlatFileManifestInfoFlags : uchar {
        File    = 1,
        Deleted = 128,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk310c86;
    ::ll::UntypedStorage<8, 8>                     mUnkb6e6bf;
    ::ll::UntypedStorage<8, 8>                     mUnka6c43a;
    ::ll::UntypedStorage<1, 1>                     mUnk7a6b31;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FlatFileManifestInfo();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~FlatFileManifestInfo();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isFile() const;

    MCNAPI void setAttributes(::Core::FileType fileType, bool isDeleted);

    MCNAPI void setFileSize(uint64 fileSize);
#endif

    MCNAPI void setPath(::Core::PathView path);

#if defined(LL_PLAT_A)
    MCNAPI void setSeekPos(uint64 seekPos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FlatFileManifestInfo() = default;
#endif

    FlatFileManifestInfo(::Core::FlatFileManifestInfo const&) = default;

    FlatFileManifestInfo(::Core::FlatFileManifestInfo&&) = default;

    ::Core::FlatFileManifestInfo& operator=(::Core::FlatFileManifestInfo const&) = default;

    ::Core::FlatFileManifestInfo& operator=(::Core::FlatFileManifestInfo&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
