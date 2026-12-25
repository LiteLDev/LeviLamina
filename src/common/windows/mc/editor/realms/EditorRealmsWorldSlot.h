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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~EditorRealmsWorldSlot();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorRealmsWorldSlot() = default;

    EditorRealmsWorldSlot(int, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EditorRealmsWorldSlot& operator=(EditorRealmsWorldSlot const&);
#endif

#if defined(LL_PLAT_C)
    EditorRealmsWorldSlot& operator=(EditorRealmsWorldSlot const&);
    EditorRealmsWorldSlot(EditorRealmsWorldSlot const&);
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

} // namespace Editor::Services
