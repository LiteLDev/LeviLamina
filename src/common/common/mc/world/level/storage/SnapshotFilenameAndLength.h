#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SnapshotFilenameAndLength {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka24838;
    ::ll::UntypedStorage<8, 8>                     mUnk2eae88;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SnapshotFilenameAndLength(::std::string filename, uint64 filesize);

#if defined(LL_PLAT_S)
    MCNAPI ::std::string toString();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SnapshotFilenameAndLength& operator=(SnapshotFilenameAndLength const&);
    SnapshotFilenameAndLength();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string filename, uint64 filesize);
    // NOLINTEND
};
