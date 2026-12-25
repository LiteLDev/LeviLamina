#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_specular {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk9a0c0b;
    ::ll::UntypedStorage<8, 48> mUnkd6a332;
    ::ll::UntypedStorage<4, 12> mUnk3a6b4d;
    ::ll::UntypedStorage<4, 4>  mUnk645e7e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_specular& operator=(cgltf_specular const&);
    cgltf_specular();
    // NOLINTEND
};
