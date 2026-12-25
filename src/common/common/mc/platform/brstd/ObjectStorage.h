#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/AlignedByteBuffer.h"

namespace Bedrock::Uninitialized {

template <typename T0>
struct ObjectStorage {};

template <>
struct ObjectStorage<uchar> : public ::Bedrock::Uninitialized::AlignedByteBuffer<uchar, 1> {};

} // namespace Bedrock::Uninitialized
