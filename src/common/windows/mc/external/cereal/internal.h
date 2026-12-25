#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/ReflectedType.h"
#include "mc/deps/cereal/schema/SerializationTraits.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
namespace cereal { struct SchemaDescription; }
namespace cereal::ext::internal { struct JSONSchemaDef; }
namespace cereal::internal { struct ConstraintDescription; }
namespace cereal::internal { struct Member; }
// clang-format on

namespace cereal::ext::internal {

// functions
// NOLINTBEGIN
MCNAPI ::cereal::ext::internal::JSONSchemaDef buildSchemaBody(
    ::cereal::SchemaDescription const&          desc,
    ::std::function<::std::string(uint)> const& uriProvider,
    ::std::string_view                          currentSchemaPath
);

MCNAPI ::std::optional<::std::string>
extraFromReflectedType(::std::optional<::cereal::internal::ReflectedType> const& t);

MCNAPI ::std::optional<::std::unordered_set<::std::string>>
extraFromSerializationTraits(::std::optional<::cereal::SerializationTraits> traits);

MCNAPI void fillConstraint(
    ::cereal::ext::internal::JSONSchemaDef&          body,
    ::cereal::internal::ConstraintDescription const& constraint
);

MCNAPI ::cereal::ext::internal::JSONSchemaDef makeSchema(
    ::cereal::SchemaDescription const&          schemaInfo,
    ::std::function<::std::string(uint)> const& uriProvider,
    ::std::string_view                          currentSchemaPath
);

MCNAPI ::Bedrock::small_vector<::std::string_view, 3> splitPath(::std::string_view path);

MCNAPI ::std::pair<::std::map<::std::string, ::cereal::ext::internal::JSONSchemaDef>, ::std::vector<::std::string>>
transformMembers(
    ::std::map<::std::string, ::cereal::internal::Member> const& members,
    ::std::function<::std::string(uint)> const&                  uriProvider,
    ::std::string_view                                           currentSchemaPath
);
// NOLINTEND

} // namespace cereal::ext::internal
