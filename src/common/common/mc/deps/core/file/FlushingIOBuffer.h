#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FlushingIOController.h"

namespace Bedrock {

template <uint64 T0>
class FlushingIOBuffer {};

template <>
class FlushingIOBuffer<32768> {
public:
    // FlushingIOBuffer<32768> inner types define
#if !defined(LL_PLAT_A)
    using Flusher = ::Bedrock::FlushingIOController::Flusher;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>    mUnkf6095e;
    ::ll::UntypedStorage<1, 32768> mUnkc73a5e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FlushingIOBuffer(::Bedrock::FlushingIOController::Flusher*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlushingIOBuffer& operator=(FlushingIOBuffer const&);
    FlushingIOBuffer();
    // NOLINTEND
};

} // namespace Bedrock
