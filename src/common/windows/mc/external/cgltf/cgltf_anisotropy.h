#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_anisotropy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk896a8d;
    ::ll::UntypedStorage<4, 4>  mUnka095b9;
    ::ll::UntypedStorage<8, 48> mUnk747c44;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_anisotropy& operator=(cgltf_anisotropy const&);
    cgltf_anisotropy();
    // NOLINTEND
};
