#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ResultCode.h"
#include "mc/deps/cereal/schema/SchemaRWType.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SerializationTraits.h"
#endif
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace cereal {

struct SchemaReader : public ::cereal::SerializationTraitsSupport {
public:
    // SchemaReader inner types declare
    // clang-format off
    struct ScopedPop;
    // clang-format on

    // SchemaReader inner types define
    struct ScopedPop : public ::ll::IndirectReturn<ScopedPop> {
    public:
        // member variables
        // NOLINTBEGIN
        ::cereal::SchemaReader* mAdaptor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ScopedPop();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ScopedPop(::cereal::SchemaReader&);

#if !defined(LL_PLAT_A)
        ~ScopedPop() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScopedPop();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isValid() const = 0;

    virtual ::std::optional<::cereal::ResultCode> inputError() const;

    virtual ::std::optional<uint64> remainingInputBytes() const;

    virtual ::cereal::SchemaRWType expectedType() const = 0;

    virtual ::Bedrock::Result<void> asNull() = 0;

    virtual ::Bedrock::Result<bool> asBool() = 0;

    virtual ::Bedrock::Result<schar> asInt8() = 0;

    virtual ::Bedrock::Result<uchar> asUInt8() = 0;

    virtual ::Bedrock::Result<short> asInt16() = 0;

    virtual ::Bedrock::Result<ushort> asUInt16() = 0;

    virtual ::Bedrock::Result<int> asInt32() = 0;

    virtual ::Bedrock::Result<uint> asUInt32() = 0;

    virtual ::Bedrock::Result<int64> asInt64() = 0;

    virtual ::Bedrock::Result<uint64> asUInt64() = 0;

    virtual ::Bedrock::Result<float> asFloat() = 0;

    virtual ::Bedrock::Result<double> asDouble() = 0;

    virtual ::Bedrock::Result<::std::string> asString(uint64 maxInputLength) = 0;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    asRawBytes(::std::function<::gsl::span<uchar>(uint64)> storage, uint64 maxInputLength) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> asRawBytes(::std::function<::gsl::span<uchar>(uint64)>, uint64) = 0;
#endif

    virtual ::std::optional<bool> additionalDataAsBool() = 0;

    virtual ::std::optional<uint> additionalDataAsUInt32() = 0;

    virtual ::std::optional<::std::string> additionalDataAsString(uint64 maxInputLength) = 0;

    virtual uint64 members() = 0;

    virtual uint64 length(uint64 expectedSize) = 0;

#if !defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view name) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view const name) = 0;
#endif

    virtual ::std::string_view pushNextMember() = 0;

    virtual void pushElement(uint64 index) = 0;

    virtual void pop() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::cereal::SchemaReader::ScopedPop scopedPop();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SchemaReader() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::cereal::ResultCode> $inputError() const;

    MCNAPI ::std::optional<uint64> $remainingInputBytes() const;
    // NOLINTEND
};

} // namespace cereal
