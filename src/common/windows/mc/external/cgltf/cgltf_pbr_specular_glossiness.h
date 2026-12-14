#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct cgltf_pbr_specular_glossiness {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk14cf65;
    ::ll::UntypedStorage<8, 48> mUnkc96d90;
    ::ll::UntypedStorage<4, 16> mUnk32095b;
    ::ll::UntypedStorage<4, 12> mUnk7a43f8;
    ::ll::UntypedStorage<4, 4>  mUnke86140;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    cgltf_pbr_specular_glossiness& operator=(cgltf_pbr_specular_glossiness const&);
    cgltf_pbr_specular_glossiness();
    // NOLINTEND
};
