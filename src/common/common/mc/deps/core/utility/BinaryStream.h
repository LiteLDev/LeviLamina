#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/serialize/serialize.h"

// auto generated inclusion list
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"
#include "mc/platform/brstd/function_ref.h"

class BinaryStream : public ::ReadOnlyBinaryStream {
public:
    // BinaryStream inner types declare
    // clang-format off
    struct ConditionBlock;
    // clang-format on

    // BinaryStream inner types define
    struct ConditionBlock {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                         controlValue;
        ::brstd::function_ref<void(::BinaryStream&)> writeCondition;
        char const*                                  docFieldName;
        // NOLINTEND
    };

public:
    template <typename T>
    inline void writeType(T const& x, char const* = nullptr, char const* = nullptr) {
        serialize<T>::write(x, *this);
    }

    MCTAPI void writeType(class BlockPos const&, char const*, char const*);
    MCTAPI void writeType(class Vec3 const&, char const*, char const*);
    MCTAPI void writeType(class MoveActorAbsoluteData const&, char const*, char const*);
    MCTAPI void writeType(class BaseGameVersion const&, char const*, char const*);
    MCTAPI void writeType(struct ActorLink const&, char const*, char const*);
    MCTAPI void writeType(class GameRulesChangedPacketData const&, char const*, char const*);

    BinaryStream() : ReadOnlyBinaryStream({}, true), mBuffer(mOwnedBuffer) {}
    BinaryStream(std::string& buffer) : ReadOnlyBinaryStream(buffer, false), mBuffer(buffer) {}

    void write(char const* origin, uint64 num) {
        mBuffer.append(origin, num);
        mView = mBuffer;
    }

public:
    // member variables
    // NOLINTBEGIN
    ::std::string& mBuffer;
    // NOLINTEND

public:
    // prevent constructor by default
    BinaryStream& operator=(BinaryStream const&);
    BinaryStream(BinaryStream const&);

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BinaryStream() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BinaryStream() /*override*/;
#endif

    virtual void writeBool(bool value, char const* docFieldName, char const*);

    virtual void writeByte(uchar value, char const*, char const*);

    virtual void writeSignedByte(schar value, char const*, char const*);

    virtual void writeUnsignedShort(ushort value, char const*, char const*);

    virtual void writeSignedShort(short value, char const*, char const*);

    virtual void writeUnsignedInt(uint value, char const*, char const*);

    virtual void writeSignedBigEndianInt(int value, char const*, char const*);

    virtual void writeSignedInt(int value, char const*, char const*);

    virtual void writeUnsignedInt64(uint64 value, char const*, char const*);

    virtual void writeSignedInt64(int64 value, char const*, char const*);

    virtual void writeUnsignedVarInt(uint uvalue, char const* docFieldName, char const*);

    virtual void writeUnsignedVarInt64(uint64 uvalue, char const* docFieldName, char const* docFieldNotes);

    virtual void writeVarInt(int value, char const* docFieldName, char const*);

    virtual void writeVarInt64(int64 value, char const* docFieldName, char const* docFieldNotes);

    virtual void writeDouble(double value, char const*, char const*);

    virtual void writeFloat(float value, char const*, char const*);

    virtual void writeFixedFloat(float value, char const* docFieldName, char const* docFieldNotes, double size);

    virtual void writeNormalizedFloat(float value, char const* docFieldName, char const*);

    virtual void writeString(::std::string_view value, char const*, char const*);

    virtual void writeIf(
        bool controlValue,
        char const*,
        ::brstd::function_ref<void(::BinaryStream&)> const&                  writeIfTrue,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeIfFalse
    );

    virtual void writeConditional(
        char const*                                                          docFieldName,
        ::std::initializer_list<::BinaryStream::ConditionBlock>&&            conditions,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeDefault
    );

    virtual void branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        int,
        int,
        char const*
    );

    virtual void branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        ::std::vector<int> const&,
        char const*
    );

    virtual bool writeTypeBegin_DocHelper(char const*, char const*, char const*);

    virtual void writeTypeEnd_DocHelper();

    virtual void writeEnum_DocHelper(char const*, char const*);

    virtual void _writeArray(
        ::std::function<void(::BinaryStream&)>&& sizeWriter,
        ::std::function<void(::BinaryStream&)>&& writer,
        char const*,
        char const*
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#ifdef LL_PLAT_S
    MCNAPI ::std::string getAndReleaseData();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI void $writeBool(bool value, char const* docFieldName, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeByte(uchar value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeSignedByte(schar value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeUnsignedShort(ushort value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeSignedShort(short value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeUnsignedInt(uint value, char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeSignedBigEndianInt(int value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeSignedInt(int value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCAPI) void $writeUnsignedInt64(uint64 value, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeSignedInt64(int64 value, char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeUnsignedVarInt(uint uvalue, char const* docFieldName, char const*);

    MCAPI void $writeUnsignedVarInt64(uint64 uvalue, char const* docFieldName, char const* docFieldNotes);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeVarInt(int value, char const* docFieldName, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeVarInt64(int64 value, char const* docFieldName, char const* docFieldNotes);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeDouble(double value, char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeFloat(float value, char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $writeFixedFloat(float value, char const* docFieldName, char const* docFieldNotes, double size);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeNormalizedFloat(float value, char const* docFieldName, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeString(::std::string_view value, char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeIf(
        bool controlValue,
        char const*,
        ::brstd::function_ref<void(::BinaryStream&)> const&                  writeIfTrue,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeIfFalse
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeConditional(
        char const*                                                          docFieldName,
        ::std::initializer_list<::BinaryStream::ConditionBlock>&&            conditions,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeDefault
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        int,
        int,
        char const*
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        ::std::vector<int> const&,
        char const*
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $writeTypeBegin_DocHelper(char const*, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeTypeEnd_DocHelper();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeEnum_DocHelper(char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_writeArray(
        ::std::function<void(::BinaryStream&)>&& sizeWriter,
        ::std::function<void(::BinaryStream&)>&& writer,
        char const*,
        char const*
    );


    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
