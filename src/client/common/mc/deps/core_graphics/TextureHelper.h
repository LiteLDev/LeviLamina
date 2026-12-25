#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#include "mc/deps/renderer/hal/enums/FrameBufferAttachmentType.h"

namespace mce::TextureHelper {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::mce::FrameBufferAttachmentType frameBufferAttachmentTypeFromTextureFormat(::mce::TextureFormat textureFormat);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::FrameBufferAttachmentType
frameBufferAttachmentTypeFromTextureFormat(::mce::TextureFormat const textureFormat);
#endif
// NOLINTEND

} // namespace mce::TextureHelper
