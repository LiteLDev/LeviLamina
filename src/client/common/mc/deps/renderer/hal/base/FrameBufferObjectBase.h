#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class FrameBufferAttachment; }
namespace mce { class FrameBufferAttachmentDescription; }
#if defined(LL_PLAT_A)
namespace mce { class FrameBufferDescription; }
#endif
namespace mce { class RenderContext; }
namespace mce { class Texture; }
// clang-format on

namespace mce {

class FrameBufferObjectBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(24, 16)> mFrameBufferDescription;
    ::std::vector<::std::unique_ptr<::mce::FrameBufferAttachment>>   mFrameBufferAttachments;
    ::mce::FrameBufferAttachment*                                    mColorFrameBufferAttachment;
    ::mce::FrameBufferAttachment*                                    mDepthFrameBufferAttachment;
    ::std::string                                                    mFrameBufferObjectName;
    LL_PLATVAL_SC(uint64, uint) mNumberOfColorFrameBufferAttachments;
    bool mFinalizedFrameBuffer;
    bool mCreatedFrameBuffer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FrameBufferObjectBase();
#endif

    MCNAPI FrameBufferObjectBase(::mce::FrameBufferObjectBase&& frameBufferObjectBase);

#if defined(LL_PLAT_A)
    MCNAPI ~FrameBufferObjectBase();

    MCNAPI void bindFrameBuffer();

    MCNAPI void createFrameBuffer(::mce::RenderContext&, ::mce::FrameBufferDescription const& frameBufferDescription);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::mce::FrameBufferAttachment& createFrameBufferAttachmentAndTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture&                                texture
    );

#if defined(LL_PLAT_C)
    MCAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentWithTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture const&                          texture,
        uchar                                          textureLevel,
        ushort                                         textureLayer,
        uint                                           textureArraySize
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::FrameBufferAttachment& createFrameBufferAttachmentWithTexture(
        ::mce::RenderContext&                          renderContext,
        ::mce::FrameBufferAttachmentDescription const& frameBufferAttachmentDescription,
        ::mce::Texture const&                          texture,
        uchar const                                    textureLevel,
        ushort const                                   textureLayer,
        uint const                                     textureArraySize
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void destroyFrameBuffer();

#if defined(LL_PLAT_A)
    MCNAPI void finalizeFrameBuffer();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setFrameBufferObjectName(::std::string_view frameBufferObjectName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameBufferObjectBase() = default;

    ~FrameBufferObjectBase() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameBufferObjectBase& operator=(FrameBufferObjectBase const&);
    FrameBufferObjectBase(FrameBufferObjectBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::mce::FrameBufferObjectBase&& frameBufferObjectBase);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
