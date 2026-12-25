#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc {

template <typename T0>
class ByteBufferWriterT {};

template <>
class ByteBufferWriterT<::webrtc::BufferT<uchar, 0>> {
public:
    // ByteBufferWriterT<webrtc::BufferT<uint8_t, 0>> inner types define
    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkd9c772;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ByteBufferWriterT(uchar const*, uint64);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Construct(uchar const* bytes, uint64 size);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void WriteBytesInternal(uchar const*, uint64);

    MCNAPI void WriteUInt16(ushort);

    MCNAPI void WriteUInt32(uint);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ByteBufferWriterT() = default;

    ByteBufferWriterT(::webrtc::ByteBufferWriterT<::webrtc::BufferT<uchar, 0>> const&);

#if defined(LL_PLAT_A)
    ByteBufferWriterT(uchar const*, uint64);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(uchar const*, uint64);
#endif
    // NOLINTEND
};

} // namespace webrtc
