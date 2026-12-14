#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct EditorRealmsWorldSlot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkd8cb3e;
    ::ll::UntypedStorage<8, 32> mUnk294065;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorRealmsWorldSlot() = default;

    EditorRealmsWorldSlot(int const, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorRealmsWorldSlot& operator=(EditorRealmsWorldSlot const&);
    // NOLINTEND
};

} // namespace Editor::Services
