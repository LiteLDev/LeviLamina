#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#endif
#include "mc/deps/renderer/hal/TextureDescription.h"
#include "mc/deps/renderer/hal/enums/FrameBufferAttachmentType.h"

namespace mce {

class FrameBufferAttachmentDescription : public ::mce::TextureDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::FrameBufferAttachmentType mFrameBufferAttachmentType;
    bool                             mAutomaticLatentResolve;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FrameBufferAttachmentDescription();

    MCNAPI explicit FrameBufferAttachmentDescription(::mce::TextureDescription const& other);

    MCNAPI void setTextureFormatAndAttachmentType(::mce::TextureFormat const textureFormat);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameBufferAttachmentDescription() = default;
#endif

    FrameBufferAttachmentDescription(::mce::FrameBufferAttachmentDescription const&) = default;

#if defined(LL_PLAT_C)
    explicit FrameBufferAttachmentDescription(::mce::TextureDescription const& other);

    FrameBufferAttachmentDescription(uint, uint);
#endif

#if defined(LL_PLAT_A)
    FrameBufferAttachmentDescription(uint const, uint const);
#endif

    ::mce::FrameBufferAttachmentDescription& operator=(::mce::FrameBufferAttachmentDescription const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::mce::TextureDescription const& other);
#endif
    // NOLINTEND
};

} // namespace mce
