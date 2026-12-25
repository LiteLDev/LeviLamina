#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataOutput.h"
#include "mc/util/IDataOutput.h"
#include "mc/util/StringByteOutput.h"

class BigEndianStringByteOutput : public ::StringByteOutput {
public:
    using StringByteOutput::StringByteOutput;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeFloat(float v) /*override*/;

    virtual void writeDouble(double v) /*override*/;

    virtual void writeShort(short v) /*override*/;

    virtual void writeInt(int v) /*override*/;

    virtual void writeLongLong(int64 v) /*override*/;

    virtual ~BigEndianStringByteOutput() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BigEndianStringByteOutput(::std::string&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BigEndianStringByteOutput();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeFloat(float v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeDouble(double v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeShort(short v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeInt(int v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeLongLong(int64 v);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
