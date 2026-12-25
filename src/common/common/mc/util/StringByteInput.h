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
// clang-format on

class StringByteInput : public ::BytesDataInput {
public:
    // member variables
    // NOLINTBEGIN
    uint64             mIdx;
    ::std::string_view mBuffer;
    // NOLINTEND

    StringByteInput(std::string_view sv, size_t offset = 0) noexcept : mIdx(offset), mBuffer(sv) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<void> readBytesResult(void* data, uint64 bytes) /*override*/;

    virtual uint64 numBytesLeft() const /*override*/;

    virtual ~StringByteInput() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringByteInput();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI ::Bedrock::Result<void> $readBytesResult(void* data, uint64 bytes);

    MCAPI uint64 $numBytesLeft() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
