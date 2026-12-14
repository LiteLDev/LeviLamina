#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_material_mapping {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9b09fa;
    ::ll::UntypedStorage<8, 8>  mUnk7a184b;
    ::ll::UntypedStorage<8, 24> mUnkddb400;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_material_mapping& operator=(cgltf_material_mapping const&);
    cgltf_material_mapping();
    // NOLINTEND
};
