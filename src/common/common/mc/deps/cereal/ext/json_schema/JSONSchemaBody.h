#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"

// auto generated forward declare list
// clang-format off
namespace cereal::ext::internal { struct JSONSchemaDef; }
// clang-format on

namespace cereal::ext::internal {

struct JSONSchemaBody {
public:
    // JSONSchemaBody inner types define
#if !defined(LL_PLAT_A)
    using Properties = ::std::map<::std::string, ::cereal::ext::internal::JSONSchemaDef>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                                                     mType;
    ::std::optional<bool>                                                              mDeprecated;
    ::std::optional<::cereal::DynamicValue>                                            mDefaultValue;
    ::std::optional<::cereal::DynamicValue>                                            mConstValue;
    ::std::optional<::std::vector<::std::string>>                                      mRequired;
    ::std::optional<::std::vector<::std::string>>                                      mEnum;
    ::std::optional<::std::map<::std::string, ::std::string>>                          mEnumDescription;
    ::std::optional<::std::map<::std::string, ::cereal::ext::internal::JSONSchemaDef>> mProperties;
    ::std::optional<::std::map<::std::string, ::cereal::ext::internal::JSONSchemaDef>> mPatternProperties;
    ::std::shared_ptr<::cereal::ext::internal::JSONSchemaDef>                          mAdditionalProperties;
    ::std::shared_ptr<::cereal::ext::internal::JSONSchemaDef>                          mPropertyNames;
    ::std::shared_ptr<::cereal::ext::internal::JSONSchemaDef>                          mItems;
    ::std::optional<::std::vector<::cereal::ext::internal::JSONSchemaDef>>             mOneOf;
    ::std::optional<::std::string>                                                     mRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JSONSchemaBody(::cereal::ext::internal::JSONSchemaBody const&);

    MCNAPI JSONSchemaBody(::cereal::ext::internal::JSONSchemaBody&&);

    MCNAPI ~JSONSchemaBody();

    MCNAPI ::cereal::ext::internal::JSONSchemaBody& operator=(::cereal::ext::internal::JSONSchemaBody const&);

    MCNAPI ::cereal::ext::internal::JSONSchemaBody& operator=(::cereal::ext::internal::JSONSchemaBody&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::ext::internal::JSONSchemaBody const&);

    MCNAPI void* $constructor(::cereal::ext::internal::JSONSchemaBody&&);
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
