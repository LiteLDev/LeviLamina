#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/util/FileReference.h"

namespace SharedTypes::v1_20_80 {

struct ParticleBasicRenderParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                             mMaterialNameHash;
    ::SharedTypes::FileReference<(::SharedTypes::AssetType)21> mTextureName;
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
