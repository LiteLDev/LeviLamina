#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataInput.h"
#if !defined(LL_PLAT_A)
#include "mc/util/IDataInput.h"
#endif

// auto generated forward declare list
// clang-format off
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class VarIntDataInput : public ::BytesDataInput {
public:
    // member variables
    // NOLINTBEGIN
    ::ReadOnlyBinaryStream& mStream;
    // NOLINTEND

    VarIntDataInput(ReadOnlyBinaryStream& bs) : mStream(bs) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<::std::string> readStringResult() /*override*/;

    virtual ::Bedrock::Result<::std::string> readLongStringResult() /*override*/;

    virtual ::Bedrock::Result<float> readFloatResult() /*override*/;

    virtual ::Bedrock::Result<double> readDoubleResult() /*override*/;

    virtual ::Bedrock::Result<uchar> readByteResult() /*override*/;

    virtual ::Bedrock::Result<short> readShortResult() /*override*/;

    virtual ::Bedrock::Result<int> readIntResult() /*override*/;

    virtual ::Bedrock::Result<int64> readLongLongResult() /*override*/;

    virtual ::Bedrock::Result<void> readBytesResult(void* data, uint64 bytes) /*override*/;

    virtual uint64 numBytesLeft() const /*override*/;

    virtual ~VarIntDataInput() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit VarIntDataInput(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VarIntDataInput(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VarIntDataInput& operator=(VarIntDataInput const&);
    VarIntDataInput();
    VarIntDataInput(VarIntDataInput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::Result<::std::string> $readStringResult();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::Result<::std::string> $readLongStringResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<float> $readFloatResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<double> $readDoubleResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<uchar> $readByteResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<short> $readShortResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int> $readIntResult();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int64> $readLongLongResult();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::Result<void> $readBytesResult(void* data, uint64 bytes);

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 $numBytesLeft() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
