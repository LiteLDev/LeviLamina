#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_light {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk5b5fb0;
    ::ll::UntypedStorage<4, 12> mUnk88cb74;
    ::ll::UntypedStorage<4, 4>  mUnk11490b;
    ::ll::UntypedStorage<4, 4>  mUnk9e33e4;
    ::ll::UntypedStorage<4, 4>  mUnk46acd5;
    ::ll::UntypedStorage<4, 4>  mUnk36a70a;
    ::ll::UntypedStorage<4, 4>  mUnkfb0c57;
    ::ll::UntypedStorage<8, 24> mUnk21aa54;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_light& operator=(cgltf_light const&);
    cgltf_light();
    // NOLINTEND
};
