#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class IDataInput {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IDataInput() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IDataInput();
#endif

    virtual ::Bedrock::Result<::std::string> readStringResult() = 0;

    virtual ::Bedrock::Result<::std::string> readLongStringResult() = 0;

    virtual ::Bedrock::Result<float> readFloatResult() = 0;

    virtual ::Bedrock::Result<double> readDoubleResult() = 0;

    virtual ::Bedrock::Result<uchar> readByteResult() = 0;

    virtual ::Bedrock::Result<short> readShortResult() = 0;

    virtual ::Bedrock::Result<int> readIntResult() = 0;

    virtual ::Bedrock::Result<int64> readLongLongResult() = 0;

    virtual ::Bedrock::Result<void> readBytesResult(void* data, uint64 bytes) = 0;

    virtual uint64 numBytesLeft() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar readByte();

    MCNAPI bool readBytes(void* data, uint64 bytes);

    MCNAPI int readInt();

    MCNAPI int64 readLongLong();

    MCNAPI ::std::string readLongString();

    MCNAPI short readShort();

    MCNAPI ::std::string readString();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
