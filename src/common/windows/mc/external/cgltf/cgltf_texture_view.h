#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_texture_view {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk634fa3;
    ::ll::UntypedStorage<4, 4>  mUnk61655f;
    ::ll::UntypedStorage<4, 4>  mUnkf889f4;
    ::ll::UntypedStorage<4, 4>  mUnk2de4c8;
    ::ll::UntypedStorage<4, 28> mUnk79cb44;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_texture_view& operator=(cgltf_texture_view const&);
    cgltf_texture_view();
    // NOLINTEND
};
