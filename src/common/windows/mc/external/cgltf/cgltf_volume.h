#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_volume {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk1283dd;
    ::ll::UntypedStorage<4, 4>  mUnk740910;
    ::ll::UntypedStorage<4, 12> mUnkc0f955;
    ::ll::UntypedStorage<4, 4>  mUnk2d8268;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_volume& operator=(cgltf_volume const&);
    cgltf_volume();
    // NOLINTEND
};
