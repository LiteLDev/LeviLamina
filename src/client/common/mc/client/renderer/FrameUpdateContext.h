#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/FrameUpdateContextBase.h"

// auto generated forward declare list
// clang-format off
class MinecraftGameplayGraphicsResources;
class Tessellator;
namespace mce { class RenderContext; }
namespace mce { class TextureGroup; }
// clang-format on

class FrameUpdateContext : public ::FrameUpdateContextBase {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::RenderContext&                  mRenderContext;
    ::MinecraftGameplayGraphicsResources&  mMinecraftGameplayGraphicsResources;
    ::std::shared_ptr<::mce::TextureGroup> mTextureGroup;
    ::Tessellator&                         mTessellator;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FrameUpdateContext(
        ::mce::RenderContext&                  renderContext,
        ::MinecraftGameplayGraphicsResources&  minecraftGameplayGraphicsResources,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Tessellator&                         tessellator
    );
#endif

    MCNAPI ~FrameUpdateContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrameUpdateContext(::FrameUpdateContext const&) = default;

#if defined(LL_PLAT_C)
    FrameUpdateContext(
        ::mce::RenderContext&                  renderContext,
        ::MinecraftGameplayGraphicsResources&  minecraftGameplayGraphicsResources,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Tessellator&                         tessellator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameUpdateContext& operator=(FrameUpdateContext const&);
    FrameUpdateContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::RenderContext&                  renderContext,
        ::MinecraftGameplayGraphicsResources&  minecraftGameplayGraphicsResources,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Tessellator&                         tessellator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
