#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/deprecated/ResourceBase.h"
#include "mc/deps/renderer/hal/null/FrameBufferObjectNull.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class Color; }
namespace mce { class FrameBufferAttachment; }
namespace mce { class FrameBufferAttachmentDescription; }
namespace mce { class FrameBufferDescription; }
namespace mce { class RenderContext; }
namespace mce { class Texture; }
namespace mce { struct ViewportInfo; }
#endif
// clang-format on

namespace mce {

class FrameBufferObject : public ::mce::FrameBufferObjectNull,
                          public ::mce::deprecated::ResourceBase<::mce::FrameBufferObjectNull> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FrameBufferObject();

    MCNAPI FrameBufferObject(::mce::FrameBufferObject&& frameBufferObject);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~FrameBufferObject();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void bindFrameBuffer();

#if defined(LL_PLAT_A)
    MCNAPI void clearColorAttachment(::mce::Color const& clearColor, ::mce::ViewportInfo const* vpInfo) const;

    MCNAPI void clearColorAttachment(::mce::ViewportInfo const* vpInfo) const;

    MCNAPI void clearDepthAttachment(::mce::ViewportInfo const* vpInfo) const;

    MCNAPI void clearDepthStencilAttachment(::mce::ViewportInfo const* vpInfo) const;

    MCNAPI void clearStencilAttachment(::mce::ViewportInfo const* vpInfo) const;

    MCNAPI void
    createFrameBuffer(::mce::RenderContext& renderContext, ::mce::FrameBufferDescription const& frameBufferDescription);

    MCNAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentAndTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture&                                texture
    );

    MCNAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentWithTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture const&                          texture,
        uchar const                                    textureLevel,
        ushort const                                   textureLayer,
        uint const                                     textureArraySize
    );

    MCNAPI void destroyFrameBuffer();

    MCNAPI void finalizeFrameBuffer();

    MCNAPI void resolveFrameBuffer() const;

    MCNAPI void resolveFrameBuffer(::mce::FrameBufferObject const& resolveTargetFrameBufferObject) const;

    MCNAPI void transitionFrameBufferToShaderResource();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameBufferObject() = default;

    FrameBufferObject(::mce::FrameBufferObject&& frameBufferObject) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameBufferObject& operator=(FrameBufferObject const&);
    FrameBufferObject(FrameBufferObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::mce::FrameBufferObject&& frameBufferObject);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace mce
