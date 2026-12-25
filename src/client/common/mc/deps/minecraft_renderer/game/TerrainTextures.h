#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class TextureGroupBase; }
namespace mce { class TexturePtr; }
namespace mcr { struct DynamicTextureResourceManager; }
// clang-format on

class TerrainTextures {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk23daa8;
    ::ll::UntypedStorage<8, 32> mUnk4e358b;
    ::ll::UntypedStorage<8, 32> mUnka86d88;
    ::ll::UntypedStorage<8, 16> mUnk6b3f35;
    ::ll::UntypedStorage<8, 24> mUnkff5666;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TerrainTextures();

    MCNAPI void deinitTextures();

    MCNAPI void initTextures(
        ::mcr::DynamicTextureResourceManager&      dynamicTextureResourceManager,
        ::std::shared_ptr<::mce::TextureGroupBase> textureGroup,
        ::std::vector<::mce::TexturePtr>&&         atlasTextures
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TerrainTextures& operator=(TerrainTextures const&);
    TerrainTextures();
    TerrainTextures(TerrainTextures const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
