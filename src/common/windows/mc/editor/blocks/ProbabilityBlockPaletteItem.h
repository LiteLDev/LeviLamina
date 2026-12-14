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
    MCNAPI ::Editor::ProbabilityBlockPaletteItem& operator=(::Editor::ProbabilityBlockPaletteItem const&);

#if defined(LL_PLAT_C)
    MCNAPI bool operator==(::Editor::ProbabilityBlockPaletteItem const& other) const;

    MCNAPI ~ProbabilityBlockPaletteItem();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ProbabilityBlockPaletteItem();
#endif

#if defined(LL_PLAT_C)
    ProbabilityBlockPaletteItem();
    ProbabilityBlockPaletteItem(ProbabilityBlockPaletteItem const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor
