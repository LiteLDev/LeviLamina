#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_animation_sampler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk3bb867;
    ::ll::UntypedStorage<8, 8>  mUnkb0c2f7;
    ::ll::UntypedStorage<4, 4>  mUnka769f2;
    ::ll::UntypedStorage<8, 24> mUnk4255db;
    ::ll::UntypedStorage<8, 8>  mUnk31c6d0;
    ::ll::UntypedStorage<8, 8>  mUnk442b3c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_animation_sampler& operator=(cgltf_animation_sampler const&);
    cgltf_animation_sampler();
    // NOLINTEND
};
