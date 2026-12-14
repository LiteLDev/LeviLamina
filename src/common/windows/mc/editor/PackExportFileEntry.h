#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct PackExportFileEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8ee326;
    ::ll::UntypedStorage<8, 32> mUnk5fee27;
    ::ll::UntypedStorage<8, 32> mUnk36dd54;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackExportFileEntry(::Editor::PackExportFileEntry const&);

    MCNAPI ~PackExportFileEntry();

    MCNAPI ::Editor::PackExportFileEntry& operator=(::Editor::PackExportFileEntry const&);

#if defined(LL_PLAT_C)
    MCNAPI ::Editor::PackExportFileEntry& operator=(::Editor::PackExportFileEntry&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackExportFileEntry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::PackExportFileEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
