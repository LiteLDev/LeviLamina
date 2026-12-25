#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataOutput.h"
#if !defined(LL_PLAT_A)
#include "mc/util/IDataOutput.h"
#endif

class StringByteOutput : public ::BytesDataOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string& mBuffer;
    // NOLINTEND

    StringByteOutput(std::string& str) noexcept : mBuffer(str) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeBytes(void const* data, uint64 bytes) /*override*/;

    virtual ~StringByteOutput() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringByteOutput& operator=(StringByteOutput const&);
    StringByteOutput();
    StringByteOutput(StringByteOutput const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI void $writeBytes(void const* data, uint64 bytes);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
