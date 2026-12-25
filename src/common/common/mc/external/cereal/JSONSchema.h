#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ext/json_schema/JSONSchemaDef.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
namespace cereal { struct SchemaDescription; }
#endif
// clang-format on

namespace cereal::ext {

struct JSONSchema : public ::cereal::ext::internal::JSONSchemaDef {
public:
    // JSONSchema inner types define
#if !defined(LL_PLAT_A)
    using JSONSchemaDef = ::cereal::ext::internal::JSONSchemaDef;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> mTitle;
    ::std::string                  mSchemaUrl;
    ::std::string                  mIdentifier;
    ::std::string                  mExtraFormatVersion;
    ::std::string                  mExtraMinecraftVersion;
    ::std::optional<int>           mExtraProtocolVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JSONSchema();

    MCNAPI JSONSchema(::cereal::ext::JSONSchema const&);

    MCNAPI ~JSONSchema();

    MCNAPI ::cereal::ext::JSONSchema& operator=(::cereal::ext::JSONSchema const&);

    MCNAPI ::cereal::ext::JSONSchema& operator=(::cereal::ext::JSONSchema&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::cereal::ext::JSONSchema
    fromDescription(::cereal::SchemaDescription const& desc, ::std::function<::std::string(uint)> const& uriProvider);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::cereal::ext::JSONSchema const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cereal::ext
