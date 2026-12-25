#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct SimpleBlockPaletteItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk73fc49;
    ::ll::UntypedStorage<8, 8>  mUnkbeb77e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SimpleBlockPaletteItem();

#if defined(LL_PLAT_C)
    MCNAPI bool operator==(::Editor::SimpleBlockPaletteItem const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleBlockPaletteItem& operator=(SimpleBlockPaletteItem const&);
    SimpleBlockPaletteItem();
    SimpleBlockPaletteItem(SimpleBlockPaletteItem const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
