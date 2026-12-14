#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class BitBufferWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8167e3;
    ::ll::UntypedStorage<8, 8> mUnk656cc2;
    ::ll::UntypedStorage<8, 8> mUnkabf8f0;
    ::ll::UntypedStorage<8, 8> mUnkf97229;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BitBufferWriter(uchar* bytes, uint64 byte_count);

#if defined(LL_PLAT_A)
    MCNAPI bool ConsumeBits(uint64 bit_count);

    MCNAPI bool ConsumeBytes(uint64 byte_count);
#endif

    MCNAPI void GetCurrentOffset(uint64* out_byte_offset, uint64* out_bit_offset);

    MCNAPI uint64 RemainingBitCount() const;

#if defined(LL_PLAT_A)
    MCNAPI bool Seek(uint64 byte_offset, uint64 bit_offset);
#endif

    MCNAPI bool WriteBits(uint64 val, uint64 bit_count);

#if defined(LL_PLAT_A)
    MCNAPI bool WriteExponentialGolomb(uint val);

    MCNAPI bool WriteLeb128(uint64 val);
#endif

    MCNAPI bool WriteNonSymmetric(uint val, uint num_values);

#if defined(LL_PLAT_A)
    MCNAPI bool WriteSignedExponentialGolomb(int val);

    MCNAPI bool WriteString(::std::string_view data);
#endif

    MCNAPI bool WriteUInt16(ushort val);

#if defined(LL_PLAT_A)
    MCNAPI bool WriteUInt32(uint val);
#endif

    MCNAPI bool WriteUInt8(uchar val);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BitBufferWriter(::webrtc::BitBufferWriter const&) = default;

    ::webrtc::BitBufferWriter& operator=(::webrtc::BitBufferWriter const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitBufferWriter();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint64 SizeNonSymmetricBits(uint val, uint num_values);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uchar* bytes, uint64 byte_count);
    // NOLINTEND
};

} // namespace webrtc
