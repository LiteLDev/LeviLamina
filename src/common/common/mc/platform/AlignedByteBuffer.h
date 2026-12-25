#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/Buffer.h"

namespace Bedrock::Uninitialized {

template <typename T0, uint64 T1>
struct AlignedByteBuffer {};

template <>
struct AlignedByteBuffer<uchar, 1> : public ::Bedrock::Uninitialized::Buffer<::std::byte, 1> {};

} // namespace Bedrock::Uninitialized
