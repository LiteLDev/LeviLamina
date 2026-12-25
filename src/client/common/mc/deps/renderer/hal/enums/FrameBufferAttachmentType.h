#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

enum class FrameBufferAttachmentType : LL_PLATVAL_SC(uint64, uint){
    UnknownFrameBufferAttachment      = 0,
    ColorFrameBufferAttachment        = 1,
    DepthFrameBufferAttachment        = 2,
    StencilFrameBufferAttachment      = 3,
    DepthStencilFrameBufferAttachment = 4,
};

}
