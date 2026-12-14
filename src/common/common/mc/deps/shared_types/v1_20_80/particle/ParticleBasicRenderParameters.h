#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

namespace SharedTypes::v1_20_80 {

struct ParticleBasicRenderParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                 mMaterialNameHash;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mTextureName;
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
