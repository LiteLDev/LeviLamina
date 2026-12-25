#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_camera_perspective {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkee104a;
    ::ll::UntypedStorage<4, 4>  mUnk8bccb0;
    ::ll::UntypedStorage<4, 4>  mUnkd9196d;
    ::ll::UntypedStorage<4, 4>  mUnk224f10;
    ::ll::UntypedStorage<4, 4>  mUnk6776ff;
    ::ll::UntypedStorage<4, 4>  mUnkb1c9e6;
    ::ll::UntypedStorage<8, 24> mUnkaab25a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_camera_perspective& operator=(cgltf_camera_perspective const&);
    cgltf_camera_perspective();
    // NOLINTEND
};
