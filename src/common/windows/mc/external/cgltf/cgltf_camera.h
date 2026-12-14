#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_camera {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkc6e9a1;
    ::ll::UntypedStorage<4, 4>  mUnk7ea259;
    ::ll::UntypedStorage<8, 48> mUnk9191f7;
    ::ll::UntypedStorage<8, 24> mUnk7567b3;
    ::ll::UntypedStorage<8, 8>  mUnkf8dd95;
    ::ll::UntypedStorage<8, 8>  mUnk90fecc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_camera& operator=(cgltf_camera const&);
    cgltf_camera();
    // NOLINTEND
};
