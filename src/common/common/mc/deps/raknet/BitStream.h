#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class BitStream {
public:
    // member variables
    // NOLINTBEGIN
    uint   numberOfBitsUsed;
    uint   numberOfBitsAllocated;
    uint   readOffset;
    uchar* data;
    bool   copyData;
    uchar  stackData[256];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BitStream();

    MCNAPI BitStream(uchar* _data, uint const lengthInBytes, bool _copyData);

    MCNAPI ~BitStream();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool AddBitsAndReallocate(uint numberOfBitsToWrite);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool AddBitsAndReallocate(uint const numberOfBitsToWrite);

    MCNAPI void IgnoreBytes(uint const numberOfBytes);

    MCNAPI void PadWithZeroToByteLength(uint bytes);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool Read(char* outByteArray, uint numberOfBytes);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool Read(char* outByteArray, uint const numberOfBytes);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool ReadAlignedBytes(uchar* inOutByteArray, uint numberOfBytesToRead);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool ReadAlignedBytes(uchar* inOutByteArray, uint const numberOfBytesToRead);
#endif

    MCNAPI bool ReadAlignedVar16(char* inOutByteArray);

    MCNAPI bool ReadAlignedVar32(char* inOutByteArray);

#if defined(LL_PLAT_A)
    MCNAPI bool ReadAlignedVar8(char* inOutByteArray);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool ReadBits(uchar* inOutByteArray, uint numberOfBitsToRead, bool alignBitsToRight);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool ReadBits(uchar* inOutByteArray, uint numberOfBitsToRead, bool const alignBitsToRight);

    MCNAPI void Reset();

    MCNAPI void ResetReadPointer();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void Write(char const* inputByteArray, uint numberOfBytes);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Write(char const* inputByteArray, uint const numberOfBytes);

    MCNAPI void Write(::RakNet::BitStream& bitStream, uint numberOfBits);
#endif

    MCNAPI void Write(::RakNet::BitStream* bitStream, uint numberOfBits);

#if defined(LL_PLAT_A)
    MCNAPI void Write0();

    MCNAPI void Write1();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void WriteAlignedBytes(uchar const* inByteArray, uint numberOfBytesToWrite);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void WriteAlignedBytes(uchar const* inByteArray, uint const numberOfBytesToWrite);
#endif

    MCNAPI void WriteAlignedVar16(char const* inByteArray);

    MCNAPI void WriteAlignedVar32(char const* inByteArray);

#if defined(LL_PLAT_A)
    MCNAPI void WriteAlignedVar8(char const* inByteArray);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void WriteBits(uchar const* inByteArray, uint numberOfBitsToWrite, bool rightAlignedBits);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void WriteBits(uchar const* inByteArray, uint numberOfBitsToWrite, bool const rightAlignedBits);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitStream() = default;
#endif

    BitStream(::RakNet::BitStream const&) = default;

#if !defined(LL_PLAT_A)
    explicit BitStream(uint);
#endif

#if defined(LL_PLAT_A)
    explicit BitStream(uint const);
#endif

#if !defined(LL_PLAT_A)
    BitStream(uchar* _data, uint lengthInBytes, bool _copyData);

    ~BitStream() = default;
#endif

    ::RakNet::BitStream& operator=(::RakNet::BitStream const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool IsNetworkOrderInternal();

    MCNAPI static void ReverseBytes(uchar* inByteArray, uchar* inOutByteArray, uint const length);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uchar* _data, uint const lengthInBytes, bool _copyData);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
