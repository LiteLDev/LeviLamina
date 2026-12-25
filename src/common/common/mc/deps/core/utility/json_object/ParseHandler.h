#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class Document; }
namespace Bedrock::JSONObject { class ValueWrapper; }
// clang-format on

namespace Bedrock::JSONObject {

class ParseHandler
: public ::rapidjson::BaseReaderHandler<::rapidjson::UTF8<char>, ::Bedrock::JSONObject::ParseHandler> {
public:
    // ParseHandler inner types declare
    // clang-format off
    struct StackEntry;
    // clang-format on

    // ParseHandler inner types define
    struct StackEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb14edd;
        ::ll::UntypedStorage<8, 8> mUnk216211;
        ::ll::UntypedStorage<8, 8> mUnk83df1f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StackEntry& operator=(StackEntry const&);
        StackEntry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk555cc6;
    ::ll::UntypedStorage<8, 8> mUnk9d3d57;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ParseHandler(::gsl::not_null<::Bedrock::JSONObject::Document*> document);

    MCNAPI bool Bool(bool b);

    MCNAPI bool Double(double d);

    MCNAPI bool EndArray(uint elementCount);

    MCNAPI bool EndObject(uint memberCount);

    MCNAPI bool Int(int i);

    MCNAPI bool Int64(int64 i);

    MCNAPI bool Key(char const* str, uint length, bool copy);

    MCNAPI bool Null();

    MCNAPI bool StartArray();

    MCNAPI bool StartObject();

    MCNAPI bool String(char const* str, uint length, bool copy);

    MCNAPI bool Uint(uint u);

    MCNAPI bool Uint64(uint64 u);

    MCNAPI bool _addBasicEntry(::Bedrock::JSONObject::ValueWrapper const& value);
#endif

    MCNAPI bool _addObjectOrArray(::Bedrock::JSONObject::ValueWrapper const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ParseHandler(::gsl::not_null<::Bedrock::JSONObject::Document*> document);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParseHandler& operator=(ParseHandler const&);
    ParseHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::Bedrock::JSONObject::Document*> document);
#endif
    // NOLINTEND
};

} // namespace Bedrock::JSONObject
