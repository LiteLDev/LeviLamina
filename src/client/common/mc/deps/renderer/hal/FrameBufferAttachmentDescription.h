#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/TextureDescription.h"
#include "mc/deps/renderer/hal/enums/FrameBufferAttachmentType.h"

namespace mce {

class FrameBufferAttachmentDescription : public ::mce::TextureDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<4, 4, ::mce::FrameBufferAttachmentType> mFrameBufferAttachmentType;
    ::ll::TypedStorage<1, 1, bool>                             mAutomaticLatentResolve;
    // NOLINTEND
};

} // namespace mce
