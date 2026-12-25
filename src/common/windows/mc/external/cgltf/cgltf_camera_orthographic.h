#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_camera_orthographic {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnka6ef4f;
    ::ll::UntypedStorage<4, 4>  mUnk5a6eb2;
    ::ll::UntypedStorage<4, 4>  mUnkae0b2a;
    ::ll::UntypedStorage<4, 4>  mUnkc8970c;
    ::ll::UntypedStorage<8, 24> mUnkca95cb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_camera_orthographic& operator=(cgltf_camera_orthographic const&);
    cgltf_camera_orthographic();
    // NOLINTEND
};
