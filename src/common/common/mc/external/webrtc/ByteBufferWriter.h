#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ByteBufferWriterT.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc {

class ByteBufferWriter : public ::webrtc::ByteBufferWriterT<::webrtc::BufferT<uchar, 0>> {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ByteBufferWriter();

    MCNAPI ByteBufferWriter(uchar const* bytes, uint64 len);

#if !defined(LL_PLAT_A)
    MCNAPI ~ByteBufferWriter();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ByteBufferWriter(::webrtc::ByteBufferWriter const&) = default;

    ::webrtc::ByteBufferWriter& operator=(::webrtc::ByteBufferWriter const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uchar const* bytes, uint64 len);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
