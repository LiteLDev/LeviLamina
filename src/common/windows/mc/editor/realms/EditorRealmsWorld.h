#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct EditorRealmsWorld {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc6fc19;
    ::ll::UntypedStorage<8, 32> mUnk3e8a66;
    ::ll::UntypedStorage<1, 1>  mUnk209ffb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorRealmsWorld(::Editor::Services::EditorRealmsWorld const&);

    MCNAPI ::Editor::Services::EditorRealmsWorld& operator=(::Editor::Services::EditorRealmsWorld&&);

#if defined(LL_PLAT_C)
    MCNAPI ~EditorRealmsWorld();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorRealmsWorld() = default;

    EditorRealmsWorld(::std::string const&, ::std::string const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorRealmsWorld& operator=(EditorRealmsWorld const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Services::EditorRealmsWorld const&);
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
