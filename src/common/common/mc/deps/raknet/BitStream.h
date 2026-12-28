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

    MCNAPI BitStream(uchar* _data, uint lengthInBytes, bool _copyData);

    MCNAPI ~BitStream();
#endif

    MCNAPI bool AddBitsAndReallocate(uint numberOfBitsToWrite);

#if defined(LL_PLAT_A)
    MCNAPI void IgnoreBytes(uint numberOfBytes);

    MCNAPI void PadWithZeroToByteLength(uint bytes);
#endif

    MCNAPI bool Read(char* outByteArray, uint numberOfBytes);

    MCNAPI bool ReadAlignedBytes(uchar* inOutByteArray, uint numberOfBytesToRead);

    MCNAPI bool ReadAlignedVar16(char* inOutByteArray);

    MCNAPI bool ReadAlignedVar32(char* inOutByteArray);

#if defined(LL_PLAT_A)
    MCNAPI bool ReadAlignedVar8(char* inOutByteArray);
#endif

    MCNAPI bool ReadBits(uchar* inOutByteArray, uint numberOfBitsToRead, bool alignBitsToRight);

#if defined(LL_PLAT_A)
    MCNAPI void Reset();

    MCNAPI void ResetReadPointer();
#endif

    MCNAPI void Write(char const* inputByteArray, uint numberOfBytes);

#if defined(LL_PLAT_A)
    MCNAPI void Write(::RakNet::BitStream& bitStream, uint numberOfBits);
#endif

    MCNAPI void Write(::RakNet::BitStream* bitStream, uint numberOfBits);

#if defined(LL_PLAT_A)
    MCNAPI void Write0();

    MCNAPI void Write1();
#endif

    MCNAPI void WriteAlignedBytes(uchar const* inByteArray, uint numberOfBytesToWrite);

    MCNAPI void WriteAlignedVar16(char const* inByteArray);

    MCNAPI void WriteAlignedVar32(char const* inByteArray);

#if defined(LL_PLAT_A)
    MCNAPI void WriteAlignedVar8(char const* inByteArray);
#endif

    MCNAPI void WriteBits(uchar const* inByteArray, uint numberOfBitsToWrite, bool rightAlignedBits);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitStream() = default;
#endif

    BitStream(::RakNet::BitStream const&) = default;

    explicit BitStream(uint);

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

    MCNAPI static void ReverseBytes(uchar* inByteArray, uchar* inOutByteArray, uint length);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uchar* _data, uint lengthInBytes, bool _copyData);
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
