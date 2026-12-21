#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/INIProperty.h"
#endif
#include "mc/deps/cereal/INISection.h"
#include "mc/deps/cereal/schema/SchemaRWType.h"
#include "mc/deps/cereal/schema/SchemaReader.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SerializationTraits.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if defined(LL_PLAT_A)
namespace cereal { class INIProperty; }
#endif
// clang-format on

namespace cereal {

class INISchemaReader : public ::cereal::SchemaReader {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::INISection   mData;
    ::cereal::INIProperty* mCurrentProp;
#if !defined(LL_PLAT_A)
    ::std::_List_iterator<
        ::std::_List_val<::std::_List_simple_types<::std::pair<::std::string const, ::cereal::INIProperty>>>>
        mIt;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_map_iterator<::std::__hash_iterator<
        ::std::__hash_node<::std::__hash_value_type<::std::string, ::cereal::INIProperty>, void*>*>>
        mIt;
#endif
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

    virtual ::Bedrock::Result<::std::string> asString(uint64) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> asRawBytes(::std::function<::gsl::span<uchar>(uint64)>, uint64) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> asRawBytes(::std::function<::gsl::span<uchar>(uint64)>, uint64) /*override*/;
#endif

    virtual ::std::optional<bool> additionalDataAsBool() /*override*/;

    virtual ::std::optional<uint> additionalDataAsUInt32() /*override*/;

    virtual ::std::optional<::std::string> additionalDataAsString(uint64) /*override*/;

    virtual uint64 members() /*override*/;

    virtual uint64 length(uint64) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool pushMember(::std::string_view const) /*override*/;
#endif

    virtual ::std::string_view pushNextMember() /*override*/;

    virtual void pushElement(uint64) /*override*/;

    virtual void pop() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    INISchemaReader(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    INISchemaReader();
    // NOLINTEND
};

} // namespace cereal
