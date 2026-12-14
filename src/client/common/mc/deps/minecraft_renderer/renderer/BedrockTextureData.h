#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetImageDescription.h"
#include "mc/deps/minecraft_renderer/renderer/IsMissingTexture.h"
#include "mc/deps/minecraft_renderer/renderer/TextureLoadState.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/deps/renderer/hal/TextureDescription.h"

struct BedrockTextureData {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ClientTexture             mClientTexture;
    ::mce::TextureDescription        mTextureDescription;
    ::IsMissingTexture               mIsMissingTexture;
    ::TextureLoadState               mTextureLoadState;
    ::cg::TextureSetImageDescription mTextureSetDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BedrockTextureData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
