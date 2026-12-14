#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

struct PrefabInstanceBoundsValidation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk900ab3;
    ::ll::UntypedStorage<8, 24> mUnkad43d0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PrefabInstanceBoundsValidation();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabInstanceBoundsValidation& operator=(PrefabInstanceBoundsValidation const&);
    PrefabInstanceBoundsValidation();
    PrefabInstanceBoundsValidation(PrefabInstanceBoundsValidation const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs
