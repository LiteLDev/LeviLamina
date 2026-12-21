#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct EditorBlockPaletteEventPaletteRemoved {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk35658d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EditorBlockPaletteEventPaletteRemoved();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorBlockPaletteEventPaletteRemoved& operator=(EditorBlockPaletteEventPaletteRemoved const&);
    EditorBlockPaletteEventPaletteRemoved();
    EditorBlockPaletteEventPaletteRemoved(EditorBlockPaletteEventPaletteRemoved const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
