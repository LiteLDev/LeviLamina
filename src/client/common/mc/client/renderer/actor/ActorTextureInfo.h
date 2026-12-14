#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ActorTextureResourceLocations.h"
#include "mc/deps/minecraft_renderer/resources/MERSUniformData.h"
#include "mc/deps/minecraft_renderer/resources/PBRTexturePtrs.h"

struct ActorTextureInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::PBRTexturePtrs                   mTexturePtrs;
    ::ActorTextureResourceLocations    mResourceLocations;
    ::std::optional<::MERSUniformData> mMERSUniforms;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ActorTextureInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
