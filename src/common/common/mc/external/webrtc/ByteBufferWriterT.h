#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BufferT.h"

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
    ::ll::UntypedStorage<8, 24> mUnkff7974;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ByteBufferWriterT(uchar const* bytes, uint64 len);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Construct(uchar const* bytes, uint64 size);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void WriteBytesInternal(uchar const* val, uint64 len);

    MCNAPI void WriteUInt16(ushort val);

    MCNAPI void WriteUInt32(uint val);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ByteBufferWriterT() = default;

    ByteBufferWriterT(::webrtc::ByteBufferWriterT<::webrtc::BufferT<uchar, 0>> const&);

#if defined(LL_PLAT_A)
    ByteBufferWriterT(uchar const* bytes, uint64 len);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(uchar const* bytes, uint64 len);
#endif
    // NOLINTEND
};

} // namespace webrtc
