#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ext/json_schema/JSONSchemaBody.h"
#include "mc/deps/cereal/ext/json_schema/JSONSchemaValidation.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace cereal::ext::internal {

struct JSONSchemaDef : public ::cereal::ext::internal::JSONSchemaBody,
                       public ::cereal::ext::internal::JSONSchemaValidation {
public:
    // JSONSchemaDef inner types define
#if !defined(LL_PLAT_A)
    using MetaProperties = ::std::map<::std::string, ::cereal::DynamicValue>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                                                                mDescription;
    ::std::optional<::std::map<::std::string, ::cereal::DynamicValue>>                            mMetaProperties;
    ::std::optional<::std::map<::std::string, ::std::map<::std::string, ::cereal::DynamicValue>>> mEnumProperties;
    ::std::optional<::std::string>                                                                mExtraUnderlyingType;
    ::std::optional<::std::string>                                                     mExtraControlValueType;
    ::std::optional<::std::unordered_set<::std::string>>                               mExtraSerializationTraits;
    ::std::optional<uchar>                                                             mExtraOrdinalIndex;
    ::std::optional<::std::string>                                                     mExtraNonPublicProperty;
    ::std::optional<::std::vector<int64>>                                              mExtraEnumBinaryValue;
    ::std::optional<::std::unordered_map<::std::string, ::std::vector<::std::string>>> mExtraNonPublicEnumValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JSONSchemaDef(::cereal::ext::internal::JSONSchemaDef const&);

    MCNAPI JSONSchemaDef(::cereal::ext::internal::JSONSchemaDef&&);

    MCNAPI ~JSONSchemaDef();

    MCNAPI ::cereal::ext::internal::JSONSchemaDef& operator=(::cereal::ext::internal::JSONSchemaDef const&);

    MCNAPI ::cereal::ext::internal::JSONSchemaDef& operator=(::cereal::ext::internal::JSONSchemaDef&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ext::internal::JSONSchemaDef const&);

    MCNAPI void* $constructor(::cereal::ext::internal::JSONSchemaDef&&);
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

} // namespace cereal::ext::internal
