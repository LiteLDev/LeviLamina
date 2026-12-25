#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataOutput.h"
#if !defined(LL_PLAT_A)
#include "mc/util/IDataOutput.h"
#endif

// auto generated forward declare list
// clang-format off
namespace RakNet { class BitStream; }
// clang-format on

class RakDataOutput : public ::BytesDataOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::BitStream& mBitStream;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeBytes(void const* data, uint64 bytes) /*override*/;

    virtual ~RakDataOutput() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RakDataOutput(::RakNet::BitStream&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakDataOutput& operator=(RakDataOutput const&);
    RakDataOutput();
    RakDataOutput(RakDataOutput const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $writeBytes(void const* data, uint64 bytes);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
