#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/JSONCppSchemaReaderBase.h"
#if defined(LL_PLAT_A)
#include "mc/deps/cereal/schema/SchemaReader.h"
#include "mc/deps/cereal/schema/SerializationTraitsSupport.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/json/ValueConstIterator.h"
#include "mc/deps/json/ValueIteratorBase.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

namespace cereal {

class JSONCppSchemaReader : public ::cereal::JSONCppSchemaReaderBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool _allowAsBool() /*override*/;

    virtual bool _allowAsInt8() /*override*/;

    virtual bool _allowAsUInt8() /*override*/;

    virtual bool _allowAsInt16() /*override*/;

    virtual bool _allowAsUInt16() /*override*/;

    virtual bool _allowAsInt32() /*override*/;

    virtual bool _allowAsUInt32() /*override*/;

    virtual bool _allowAsInt64() /*override*/;

    virtual bool _allowAsUInt64() /*override*/;

    virtual bool _allowAsFloat() /*override*/;

    virtual bool _allowAsDouble() /*override*/;

    virtual ~JSONCppSchemaReader() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit JSONCppSchemaReader(::std::reference_wrapper<::Json::Value const> value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit JSONCppSchemaReader(::std::string_view data);

#if !defined(LL_PLAT_A)
    explicit JSONCppSchemaReader(::std::reference_wrapper<::Json::Value const> value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JSONCppSchemaReader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::reference_wrapper<::Json::Value const> value);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_allowAsBool();

    MCNAPI bool $_allowAsInt8();

    MCNAPI bool $_allowAsUInt8();

    MCNAPI bool $_allowAsInt16();

    MCNAPI bool $_allowAsUInt16();

    MCNAPI bool $_allowAsInt32();

    MCNAPI bool $_allowAsUInt32();

    MCNAPI bool $_allowAsInt64();

    MCNAPI bool $_allowAsUInt64();

    MCNAPI bool $_allowAsFloat();

    MCNAPI bool $_allowAsDouble();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
