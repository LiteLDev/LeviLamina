#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct ProbabilityBlockPaletteItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnke5dbc2;
    ::ll::UntypedStorage<8, 24> mUnk578b1f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ProbabilityBlockPaletteItem();

    MCNAPI ::Editor::ProbabilityBlockPaletteItem& operator=(::Editor::ProbabilityBlockPaletteItem const&);

#if defined(LL_PLAT_C)
    MCNAPI bool operator==(::Editor::ProbabilityBlockPaletteItem const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProbabilityBlockPaletteItem();
    ProbabilityBlockPaletteItem(ProbabilityBlockPaletteItem const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
