#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicRapidJSONSchemaWriter.h"
#include "mc/deps/cereal/BasicSaver.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace cereal {

class JsonSaver : public ::cereal::BasicSaver {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::BasicRapidJSONSchemaWriter<::rapidjson::Writer<
        ::rapidjson::GenericStringBuffer<::rapidjson::UTF8<char>, ::rapidjson::CrtAllocator>,
        ::rapidjson::UTF8<char>,
        ::rapidjson::UTF8<char>,
        ::rapidjson::CrtAllocator,
        0>>
        mWriter;
    ::cereal::BasicRapidJSONSchemaWriter<::rapidjson::PrettyWriter<
        ::rapidjson::GenericStringBuffer<::rapidjson::UTF8<char>, ::rapidjson::CrtAllocator>,
        ::rapidjson::UTF8<char>,
        ::rapidjson::UTF8<char>,
        ::rapidjson::CrtAllocator,
        0>>
         mPrettyWriter;
    bool mPretty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSaver() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonSaver(::cereal::ReflectionCtx const&, char, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSaver();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
