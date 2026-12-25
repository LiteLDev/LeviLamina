#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/deprecated/ResourceBase.h"
#include "mc/deps/renderer/hal/null/FrameBufferObjectNull.h"

namespace mce {

class FrameBufferObject : public ::mce::FrameBufferObjectNull,
                          public ::mce::deprecated::ResourceBase<::mce::FrameBufferObjectNull> {
public:
    // member functions
    // NOLINTBEGIN
    MCAPI void bindFrameBuffer();

    MCAPI ~FrameBufferObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $dtor();
    // NOLINTEND
};

} // namespace mce
