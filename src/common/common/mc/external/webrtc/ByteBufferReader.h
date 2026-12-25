#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ByteBufferWriter; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class ByteBufferReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke55849;
    ::ll::UntypedStorage<8, 8> mUnkbce699;
    ::ll::UntypedStorage<8, 8> mUnkd3b2bd;
    ::ll::UntypedStorage<8, 8> mUnk1130be;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ByteBufferReader(::webrtc::ArrayView<uchar const> bytes);

    MCNAPI explicit ByteBufferReader(::webrtc::ByteBufferWriter const& buf);

#if defined(LL_PLAT_A)
    MCNAPI void Construct(uchar const* bytes, uint64 len);
#endif

    MCNAPI bool Consume(uint64 size);

    MCNAPI bool ReadBytes(::webrtc::ArrayView<uchar> val);

#if defined(LL_PLAT_A)
    MCNAPI bool ReadBytes(uchar* val, uint64 len);
#endif

    MCNAPI bool ReadString(::std::string* val, uint64 len);

    MCNAPI bool ReadStringView(::std::string_view* val, uint64 len);

    MCNAPI bool ReadUInt16(ushort* val);

#if defined(LL_PLAT_A)
    MCNAPI bool ReadUInt24(uint* val);
#endif

    MCNAPI bool ReadUInt32(uint* val);

    MCNAPI bool ReadUInt64(uint64* val);

    MCNAPI bool ReadUInt8(uchar* val);

    MCNAPI bool ReadUVarint(uint64* val);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ByteBufferReader(::webrtc::ByteBufferReader const&) = default;

    ::webrtc::ByteBufferReader& operator=(::webrtc::ByteBufferReader const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ByteBufferReader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::ArrayView<uchar const> bytes);

    MCNAPI void* $constructor(::webrtc::ByteBufferWriter const& buf);
    // NOLINTEND
};

} // namespace webrtc
