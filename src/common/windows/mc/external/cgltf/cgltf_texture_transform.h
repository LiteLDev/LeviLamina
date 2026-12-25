#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_texture_transform {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk5e4883;
    ::ll::UntypedStorage<4, 4> mUnk40413d;
    ::ll::UntypedStorage<4, 8> mUnk577b6d;
    ::ll::UntypedStorage<4, 4> mUnk364ac0;
    ::ll::UntypedStorage<4, 4> mUnkbab073;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_texture_transform& operator=(cgltf_texture_transform const&);
    cgltf_texture_transform();
    // NOLINTEND
};
