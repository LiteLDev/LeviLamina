#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_diffuse_transmission {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkccda17;
    ::ll::UntypedStorage<4, 4>  mUnk94624c;
    ::ll::UntypedStorage<4, 12> mUnk345b4a;
    ::ll::UntypedStorage<8, 48> mUnkdde21c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_diffuse_transmission& operator=(cgltf_diffuse_transmission const&);
    cgltf_diffuse_transmission();
    // NOLINTEND
};
