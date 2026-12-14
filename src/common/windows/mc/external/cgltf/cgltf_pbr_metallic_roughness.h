#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_pbr_metallic_roughness {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkce09fe;
    ::ll::UntypedStorage<8, 48> mUnk72adf4;
    ::ll::UntypedStorage<4, 16> mUnkdbc0c1;
    ::ll::UntypedStorage<4, 4>  mUnka0784a;
    ::ll::UntypedStorage<4, 4>  mUnk93abfd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_pbr_metallic_roughness& operator=(cgltf_pbr_metallic_roughness const&);
    cgltf_pbr_metallic_roughness();
    // NOLINTEND
};
