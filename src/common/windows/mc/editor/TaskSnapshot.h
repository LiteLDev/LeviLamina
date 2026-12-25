#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Coroutine {

struct TaskSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk42dc91;
    ::ll::UntypedStorage<8, 40> mUnkf6593d;
    ::ll::UntypedStorage<8, 32> mUnk5a696c;
    ::ll::UntypedStorage<8, 40> mUnk4486d0;
    ::ll::UntypedStorage<8, 32> mUnkee33d9;
    ::ll::UntypedStorage<8, 32> mUnk31613f;
    ::ll::UntypedStorage<8, 32> mUnkbec15e;
    ::ll::UntypedStorage<4, 4>  mUnkcbd31a;
    ::ll::UntypedStorage<8, 8>  mUnk5a6aa8;
    ::ll::UntypedStorage<8, 16> mUnk8e1c93;
    ::ll::UntypedStorage<8, 16> mUnk3df22b;
    ::ll::UntypedStorage<8, 8>  mUnke1b315;
    ::ll::UntypedStorage<8, 8>  mUnkbc849f;
    ::ll::UntypedStorage<8, 8>  mUnk157b15;
    ::ll::UntypedStorage<8, 8>  mUnk1dc743;
    ::ll::UntypedStorage<8, 32> mUnkd83d04;
    ::ll::UntypedStorage<8, 8>  mUnk9c3b15;
    ::ll::UntypedStorage<8, 8>  mUnkf31cb8;
    ::ll::UntypedStorage<4, 4>  mUnk14296d;
    ::ll::UntypedStorage<1, 1>  mUnk7b8af8;
    ::ll::UntypedStorage<1, 1>  mUnkcdf459;
    ::ll::UntypedStorage<1, 1>  mUnkffb18d;
    ::ll::UntypedStorage<1, 1>  mUnka47166;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TaskSnapshot();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskSnapshot& operator=(TaskSnapshot const&);
    TaskSnapshot();
    TaskSnapshot(TaskSnapshot const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Coroutine
