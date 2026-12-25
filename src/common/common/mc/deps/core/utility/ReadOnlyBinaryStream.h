#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ReadOnlyBinaryStream {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      mOwnedBuffer;
    ::std::string_view mView;
    uint64             mReadPointer;
    bool               mHasOverflowed;
    // NOLINTEND

    ReadOnlyBinaryStream(::std::string_view buffer, bool copyBuffer)
    : mView(buffer),
      mReadPointer(0),
      mHasOverflowed(false) {
        if (copyBuffer) {
            mOwnedBuffer = std::string(buffer);
            mView        = mOwnedBuffer;
        }
    }

    [[nodiscard]] Bedrock::Result<void> ensureReadCompleted() const {
        // Either we ran off the end of the buffer at some point, or we stopped short of it.
        if (mHasOverflowed || mView.size() != mReadPointer) {
            return nonstd::make_unexpected(
                Bedrock::ErrorInfo<std::error_code>{std::make_error_code(std::errc::bad_message)}
            );
        }
        return {};
    }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReadOnlyBinaryStream();

    virtual ::Bedrock::Result<void> read(void* target, uint64 num);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ReadOnlyBinaryStream(::std::string&& buffer);

    MCNAPI ReadOnlyBinaryStream(::std::string_view buffer, bool copyBuffer);

    MCNAPI ::Bedrock::Result<void> ensureReadCompleted() const;
#endif

    MCAPI ::Bedrock::Result<bool> getBool();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<uchar> getByte();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<double> getDouble();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<float> getFloat();

    MCNAPI ::Bedrock::Result<void> getRawBytes(::buffer_span_mut<uchar> outBuffer, uint64 length);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int> getSignedBigEndianInt();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<schar> getSignedByte();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int> getSignedInt();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int64> getSignedInt64();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<short> getSignedShort();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> getString(::std::string& outStringStream, uint64 maxLength);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<::std::string> getString(uint64 maxLength);

    MCNAPI ::Bedrock::Result<uchar> getUnsignedChar();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<uint> getUnsignedInt();

    MCAPI ::Bedrock::Result<uint64> getUnsignedInt64();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<ushort> getUnsignedShort();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<uint> getUnsignedVarInt();

    MCAPI ::Bedrock::Result<uint64> getUnsignedVarInt64();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int> getVarInt();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<int64> getVarInt64();

#if defined(LL_PLAT_A)
    MCNAPI bool hasOverflowed() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReadOnlyBinaryStream(::ReadOnlyBinaryStream const&) = default;

    ReadOnlyBinaryStream(::ReadOnlyBinaryStream&&) = default;

#if !defined(LL_PLAT_A)
    explicit ReadOnlyBinaryStream(::std::string&& buffer);

    ReadOnlyBinaryStream(::std::string_view buffer, bool copyBuffer);
#endif

    ::ReadOnlyBinaryStream& operator=(::ReadOnlyBinaryStream const&) = default;

    ::ReadOnlyBinaryStream& operator=(::ReadOnlyBinaryStream&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReadOnlyBinaryStream();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string&& buffer);

    MCNAPI void* $constructor(::std::string_view buffer, bool copyBuffer);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $read(void* target, uint64 num);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
