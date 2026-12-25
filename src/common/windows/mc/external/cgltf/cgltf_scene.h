#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_scene {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd2b3e8;
    ::ll::UntypedStorage<8, 8>  mUnk65ccff;
    ::ll::UntypedStorage<8, 8>  mUnk75e4f5;
    ::ll::UntypedStorage<8, 24> mUnke8406c;
    ::ll::UntypedStorage<8, 8>  mUnkca1248;
    ::ll::UntypedStorage<8, 8>  mUnkaf58b2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_scene& operator=(cgltf_scene const&);
    cgltf_scene();
    // NOLINTEND
};
