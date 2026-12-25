#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/FrameBufferDescription.h"

// auto generated forward declare list
// clang-format off
namespace mce { class FrameBufferAttachment; }
namespace mce { class FrameBufferAttachmentDescription; }
namespace mce { class RenderContext; }
namespace mce { class Texture; }
// clang-format on

namespace mce {

class FrameBufferObjectBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<4, 16, ::mce::FrameBufferDescription>                                  mFrameBufferDescription;
    ::ll::TypedStorage<8, 24, ::std::vector<::std::unique_ptr<::mce::FrameBufferAttachment>>> mFrameBufferAttachments;
    ::ll::TypedStorage<8, 8, ::mce::FrameBufferAttachment*> mColorFrameBufferAttachment;
    ::ll::TypedStorage<8, 8, ::mce::FrameBufferAttachment*> mDepthFrameBufferAttachment;
    ::ll::TypedStorage<8, 32, ::std::string>                mFrameBufferObjectName;
    ::ll::TypedStorage<4, 4, uint>                          mNumberOfColorFrameBufferAttachments;
    ::ll::TypedStorage<1, 1, bool>                          mFinalizedFrameBuffer;
    ::ll::TypedStorage<1, 1, bool>                          mCreatedFrameBuffer;
    // NOLINTEND

public:
    // prevent constructor by default
    FrameBufferObjectBase& operator=(FrameBufferObjectBase const&);
    FrameBufferObjectBase(FrameBufferObjectBase const&);
    FrameBufferObjectBase();

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FrameBufferObjectBase(::mce::FrameBufferObjectBase&& frameBufferObjectBase);

    MCAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentAndTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture&                                texture
    );

    MCAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentWithTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture const&                          texture,
        uchar                                          textureLevel,
        ushort                                         textureLayer,
        uint                                           textureArraySize
    );

    MCAPI void destroyFrameBuffer();

    MCAPI void setFrameBufferObjectName(::std::string_view frameBufferObjectName);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $ctor(::mce::FrameBufferObjectBase&& frameBufferObjectBase);
    // NOLINTEND
};

} // namespace mce
