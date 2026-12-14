#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, typename T1> class function_ref; }
#if defined(LL_PLAT_A)
template <typename T0> class buffer_span;
#endif
// clang-format on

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
        bool                        controlValue;
        ::ll::UntypedStorage<8, 16> writeCondition;
        char const*                 docFieldName;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ConditionBlock(bool, ::brstd::function_ref<void(::BinaryStream&)> const&, char const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ConditionBlock();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string& mBuffer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BinaryStream() /*override*/;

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
#if defined(LL_PLAT_A)
    MCNAPI BinaryStream();

    MCNAPI BinaryStream(::std::string& buffer, bool copyBuffer);

    MCNAPI explicit BinaryStream(::std::string&& buffer);

    MCNAPI void _writeInteger(int value, char const* docFieldName, char const*);

    MCNAPI void _writeInteger(ushort value, char const* docFieldName, char const*);

    MCNAPI void _writeInteger(uchar value, char const* docFieldName, char const*);
#endif

#if !defined(LL_PLAT_C)
    MCNAPI ::std::string getAndReleaseData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void reset();

    MCNAPI void writeRawBytes(::buffer_span<uchar> bytes, char const*, char const*);

    MCNAPI void writeUnsignedChar(uchar value, char const*, char const*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BinaryStream() = default;
#endif

    BinaryStream(::BinaryStream const&) = default;

    BinaryStream(::BinaryStream&&) = default;

    explicit BinaryStream(::std::string const&);

#if !defined(LL_PLAT_A)
    BinaryStream(::std::string& buffer, bool copyBuffer);

    explicit BinaryStream(::std::string&& buffer);
#endif

    ::BinaryStream& operator=(::BinaryStream const&) = default;

    ::BinaryStream& operator=(::BinaryStream&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string& buffer, bool copyBuffer);

    MCNAPI void* $constructor(::std::string&& buffer);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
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

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $writeIf(
        bool controlValue,
        char const*,
        ::brstd::function_ref<void(::BinaryStream&)> const&                  writeIfTrue,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeIfFalse
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $writeConditional(
        char const*                                                          docFieldName,
        ::std::initializer_list<::BinaryStream::ConditionBlock>&&            conditions,
        ::std::optional<::brstd::function_ref<void(::BinaryStream&)>> const& writeDefault
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        int,
        int,
        char const*
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $branchingWrite_DEPRECATED(
        ::std::function<void(::BinaryStream&, int)>&& branchWriter,
        int                                           controlValue,
        ::std::vector<int> const&,
        char const*
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $writeTypeBegin_DocHelper(char const*, char const*, char const*);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeTypeEnd_DocHelper();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $writeEnum_DocHelper(char const*, char const*);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $_writeArray(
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
