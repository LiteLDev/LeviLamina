#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/hal/base/FrameBufferAttachmentBase.h"
#endif

namespace mce {

#if defined(LL_PLAT_C)
class FrameBufferAttachment : public ::ll::UntypedStorage<8, 136>
#else
class FrameBufferAttachment : public ::mce::FrameBufferAttachmentBase,
                              public ::ll::UntypedStorage<8, 152>
#endif
{
};

} // namespace mce
