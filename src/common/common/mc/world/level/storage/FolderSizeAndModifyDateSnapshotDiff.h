#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FolderSizeAndModifyDateSnapshot;
// clang-format on

class FolderSizeAndModifyDateSnapshotDiff {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcb0011;
    ::ll::UntypedStorage<8, 8> mUnka0b677;
    ::ll::UntypedStorage<8, 8> mUnk6230b1;
    ::ll::UntypedStorage<8, 8> mUnked6311;
    ::ll::UntypedStorage<8, 8> mUnkdcb150;
    ::ll::UntypedStorage<8, 8> mUnk613e08;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI FolderSizeAndModifyDateSnapshotDiff(
        ::FolderSizeAndModifyDateSnapshot const& older,
        ::FolderSizeAndModifyDateSnapshot const& newer
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FolderSizeAndModifyDateSnapshotDiff(
        ::FolderSizeAndModifyDateSnapshot const& older,
        ::FolderSizeAndModifyDateSnapshot const& newer
    );
#endif

    FolderSizeAndModifyDateSnapshotDiff(::FolderSizeAndModifyDateSnapshotDiff const&) = default;

    FolderSizeAndModifyDateSnapshotDiff(::FolderSizeAndModifyDateSnapshotDiff&&) = default;

    ~FolderSizeAndModifyDateSnapshotDiff() = default;

    ::FolderSizeAndModifyDateSnapshotDiff& operator=(::FolderSizeAndModifyDateSnapshotDiff const&) = default;

    ::FolderSizeAndModifyDateSnapshotDiff& operator=(::FolderSizeAndModifyDateSnapshotDiff&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FolderSizeAndModifyDateSnapshotDiff();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void*
    $constructor(::FolderSizeAndModifyDateSnapshot const& older, ::FolderSizeAndModifyDateSnapshot const& newer);
#endif
    // NOLINTEND
};
