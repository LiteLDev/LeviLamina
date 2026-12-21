#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/SchemaRWType.h"
#include "mc/deps/cereal/schema/SchemaReader.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace cereal { class DynamicValue; }
// clang-format on

namespace cereal {

class DynamicValueSchemaReader : public ::cereal::SchemaReader {
public:
    // DynamicValueSchemaReader inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // DynamicValueSchemaReader inner types define
    struct State {
    public:
        // State inner types define
        using ConstRef = ::std::reference_wrapper<::cereal::DynamicValue const>;

#if !defined(LL_PLAT_A)
        using MemberIt = ::std::_List_const_iterator<
            ::std::_List_val<::std::_List_simple_types<::std::pair<::std::string const, ::cereal::DynamicValue>>>>;
#endif
#if defined(LL_PLAT_A)
        using MemberIt = ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
            ::std::__hash_node<::std::__hash_value_type<::std::string, ::cereal::DynamicValue>, void*>*>>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::reference_wrapper<::cereal::DynamicValue const> mRef;
#if !defined(LL_PLAT_A)
        ::std::_List_const_iterator<
            ::std::_List_val<::std::_List_simple_types<::std::pair<::std::string const, ::cereal::DynamicValue>>>>
            mIt;
#endif
#if defined(LL_PLAT_A)
        ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
            ::std::__hash_node<::std::__hash_value_type<::std::string, ::cereal::DynamicValue>, void*>*>>
            mIt;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::cereal::DynamicValueSchemaReader::State> mState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isValid() const /*override*/;

    virtual ::cereal::SchemaRWType expectedType() const /*override*/;

    virtual ::Bedrock::Result<void> asNull() /*override*/;

    virtual ::Bedrock::Result<bool> asBool() /*override*/;

    virtual ::Bedrock::Result<schar> asInt8() /*override*/;

    virtual ::Bedrock::Result<uchar> asUInt8() /*override*/;

    virtual ::Bedrock::Result<short> asInt16() /*override*/;

    virtual ::Bedrock::Result<ushort> asUInt16() /*override*/;

    virtual ::Bedrock::Result<int> asInt32() /*override*/;

    virtual ::Bedrock::Result<uint> asUInt32() /*override*/;

    virtual ::Bedrock::Result<int64> asInt64() /*override*/;

    virtual ::Bedrock::Result<uint64> asUInt64() /*override*/;

    virtual ::Bedrock::Result<float> asFloat() /*override*/;

    virtual ::Bedrock::Result<double> asDouble() /*override*/;

    virtual ::Bedrock::Result<::std::string> asString(uint64 maxInputLength) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    asRawBytes(::std::function<::gsl::span<uchar>(uint64)> storage, uint64 maxInputLength) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    asRawBytes(::std::function<::gsl::span<uchar>(uint64)> storage, uint64 maxInputLength) /*override*/;
#endif

    virtual ::std::optional<bool> additionalDataAsBool() /*override*/;

    virtual ::std::optional<uint> additionalDataAsUInt32() /*override*/;

    virtual ::std::optional<::std::string> additionalDataAsString(uint64) /*override*/;

    virtual uint64 members() /*override*/;

    virtual uint64 length(uint64 expectedSize) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view name) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view const name) /*override*/;
#endif

    virtual ::std::string_view pushNextMember() /*override*/;

    virtual void pushElement(uint64 index) /*override*/;

    virtual void pop() /*override*/;

    virtual ~DynamicValueSchemaReader() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DynamicValueSchemaReader(::std::reference_wrapper<::cereal::DynamicValue const> ref);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DynamicValueSchemaReader(::std::reference_wrapper<::cereal::DynamicValue const> ref);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicValueSchemaReader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::reference_wrapper<::cereal::DynamicValue const> ref);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isValid() const;

    MCNAPI ::cereal::SchemaRWType $expectedType() const;

    MCNAPI ::Bedrock::Result<void> $asNull();

    MCNAPI ::Bedrock::Result<bool> $asBool();

    MCNAPI ::Bedrock::Result<schar> $asInt8();

    MCNAPI ::Bedrock::Result<uchar> $asUInt8();

    MCNAPI ::Bedrock::Result<short> $asInt16();

    MCNAPI ::Bedrock::Result<ushort> $asUInt16();

    MCNAPI ::Bedrock::Result<int> $asInt32();

    MCNAPI ::Bedrock::Result<uint> $asUInt32();

    MCNAPI ::Bedrock::Result<int64> $asInt64();

    MCNAPI ::Bedrock::Result<uint64> $asUInt64();

    MCNAPI ::Bedrock::Result<float> $asFloat();

    MCNAPI ::Bedrock::Result<double> $asDouble();

    MCNAPI ::Bedrock::Result<::std::string> $asString(uint64 maxInputLength);

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $asRawBytes(::std::function<::gsl::span<uchar>(uint64)> storage, uint64 maxInputLength);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>
    $asRawBytes(::std::function<::gsl::span<uchar>(uint64)> storage, uint64 maxInputLength);
#endif

    MCNAPI ::std::optional<bool> $additionalDataAsBool();

    MCNAPI ::std::optional<uint> $additionalDataAsUInt32();

    MCNAPI ::std::optional<::std::string> $additionalDataAsString(uint64);

    MCNAPI uint64 $members();

    MCNAPI uint64 $length(uint64 expectedSize);

#if !defined(LL_PLAT_A)
    MCNAPI bool $pushMember(::std::string_view name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $pushMember(::std::string_view const name);
#endif

    MCNAPI ::std::string_view $pushNextMember();

    MCNAPI void $pushElement(uint64 index);

    MCNAPI void $pop();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
