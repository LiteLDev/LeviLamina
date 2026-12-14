#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"

// auto generated forward declare list
// clang-format off
class NinePatchLayer;
namespace mce { class TextureGroup; }
struct IntRectangle;
// clang-format on

class NinePatchFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::TextureGroup> mTextureGroup;
    ::ResourceLocation                     mResourceLocation;
    int                                    mWidth;
    int                                    mHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    NinePatchFactory(::std::shared_ptr<::mce::TextureGroup> textureGroup, ::ResourceLocation const& resourceLocation);

    MCNAPI ~NinePatchFactory();

    MCNAPI ::std::unique_ptr<::NinePatchLayer>
    createSymmetrical(::IntRectangle const& src, int xCutAt, int yCutAt, float w, float h);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NinePatchFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup, ::ResourceLocation const& resourceLocation);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
