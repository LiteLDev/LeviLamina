#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BytesDataOutput.h"
#if !defined(LL_PLAT_A)
#include "mc/util/IDataOutput.h"
#endif

// auto generated forward declare list
// clang-format off
class BinaryStream;
// clang-format on

class VarIntDataOutput : public ::BytesDataOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::BinaryStream& mStream;
    // NOLINTEND

    VarIntDataOutput(BinaryStream& bs) : mStream(bs) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void writeString(::std::string_view v) /*override*/;

    virtual void writeLongString(::std::string_view v) /*override*/;

    virtual void writeFloat(float v) /*override*/;

    virtual void writeDouble(double v) /*override*/;

    virtual void writeByte(char v) /*override*/;

    virtual void writeShort(short v) /*override*/;

    virtual void writeInt(int v) /*override*/;

    virtual void writeLongLong(int64 v) /*override*/;

    virtual void writeBytes(void const* data, uint64 bytes) /*override*/;

    virtual ~VarIntDataOutput() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit VarIntDataOutput(::BinaryStream& stream);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VarIntDataOutput(::BinaryStream& stream);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VarIntDataOutput& operator=(VarIntDataOutput const&);
    VarIntDataOutput();
    VarIntDataOutput(VarIntDataOutput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BinaryStream& stream);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeString(::std::string_view v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeLongString(::std::string_view v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeFloat(float v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeDouble(double v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeByte(char v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeShort(short v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeInt(int v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeLongLong(int64 v);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeBytes(void const* data, uint64 bytes);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
