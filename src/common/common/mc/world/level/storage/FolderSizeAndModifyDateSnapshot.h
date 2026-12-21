#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class FileSystem; }
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace Core { class PathView; }
struct FolderSizeAndModifyDateSnapshotMetrics;
#endif
// clang-format on

class FolderSizeAndModifyDateSnapshot {
public:
    // FolderSizeAndModifyDateSnapshot inner types declare
    // clang-format off
    class FileSnapshot;
    // clang-format on

    // FolderSizeAndModifyDateSnapshot inner types define
    class FileSnapshot {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk4b0190;
        ::ll::UntypedStorage<8, 8> mUnk6eba40;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FileSnapshot() = default;

        FileSnapshot(::FolderSizeAndModifyDateSnapshot::FileSnapshot const&) = default;

        FileSnapshot(::FolderSizeAndModifyDateSnapshot::FileSnapshot&&) = default;

#if !defined(LL_PLAT_A)
        FileSnapshot(uint64, int64);
#endif

#if defined(LL_PLAT_A)
        FileSnapshot(uint64 const, int64 const);
#endif

        ~FileSnapshot() = default;

        ::FolderSizeAndModifyDateSnapshot::FileSnapshot&
        operator=(::FolderSizeAndModifyDateSnapshot::FileSnapshot const&) = default;

        ::FolderSizeAndModifyDateSnapshot::FileSnapshot&
        operator=(::FolderSizeAndModifyDateSnapshot::FileSnapshot&&) = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc849ba;
    ::ll::UntypedStorage<8, 8>                     mUnk24b8f8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FolderSizeAndModifyDateSnapshot();

    MCNAPI FolderSizeAndModifyDateSnapshot(::FolderSizeAndModifyDateSnapshot&&);
#endif

    MCNAPI ~FolderSizeAndModifyDateSnapshot();

#if defined(LL_PLAT_A)
    MCNAPI ::FolderSizeAndModifyDateSnapshotMetrics getMetrics() const;

    MCNAPI ::FolderSizeAndModifyDateSnapshotMetrics getMetrics(::Core::PathView relativeSubdirectory) const;

    MCNAPI uint64 numBytes() const;

    MCNAPI uint64 numFiles() const;

    MCNAPI ::FolderSizeAndModifyDateSnapshot& operator=(::FolderSizeAndModifyDateSnapshot const&);

    MCNAPI ::FolderSizeAndModifyDateSnapshot& operator=(::FolderSizeAndModifyDateSnapshot&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FolderSizeAndModifyDateSnapshot() = default;
#endif

    FolderSizeAndModifyDateSnapshot(::FolderSizeAndModifyDateSnapshot const&) = default;

#if !defined(LL_PLAT_A)
    FolderSizeAndModifyDateSnapshot(::FolderSizeAndModifyDateSnapshot&&) = default;

    ::FolderSizeAndModifyDateSnapshot& operator=(::FolderSizeAndModifyDateSnapshot const&) = default;

    ::FolderSizeAndModifyDateSnapshot& operator=(::FolderSizeAndModifyDateSnapshot&&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::FolderSizeAndModifyDateSnapshot>
    CaptureSnapshot(::Core::FileSystem& fileSystem, ::Core::Path const& path);

#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::FolderSizeAndModifyDateSnapshot> CaptureSnapshot(::Core::Path const& path);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::FolderSizeAndModifyDateSnapshot&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
