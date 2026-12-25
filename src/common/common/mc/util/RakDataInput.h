#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataInput.h"
#if !defined(LL_PLAT_A)
#include "mc/util/IDataInput.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace RakNet { class BitStream; }
// clang-format on

class RakDataInput : public ::BytesDataInput {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::BitStream& mBitStream;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<void> readBytesResult(void* data, uint64 bytes) /*override*/;

    virtual uint64 numBytesLeft() const /*override*/;

    virtual ~RakDataInput() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RakDataInput(::RakNet::BitStream&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakDataInput& operator=(RakDataInput const&);
    RakDataInput();
    RakDataInput(RakDataInput const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Result<void> $readBytesResult(void* data, uint64 bytes);

    MCNAPI uint64 $numBytesLeft() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
