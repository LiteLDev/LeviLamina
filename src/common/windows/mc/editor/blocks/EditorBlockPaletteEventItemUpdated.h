#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorBlockPaletteEventItemUpdated {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk6d54fd;
    ::ll::UntypedStorage<4, 4>  mUnkff6e45;
    ::ll::UntypedStorage<8, 8>  mUnkb351ab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorBlockPaletteEventItemUpdated();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBlockPaletteEventItemUpdated& operator=(EditorBlockPaletteEventItemUpdated const&);
    EditorBlockPaletteEventItemUpdated();
    EditorBlockPaletteEventItemUpdated(EditorBlockPaletteEventItemUpdated const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
