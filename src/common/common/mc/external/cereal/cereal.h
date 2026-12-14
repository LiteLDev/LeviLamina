#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace cereal { class DynamicValue; }
#if !defined(LL_PLAT_A)
namespace cereal { struct DescriptionConfig; }
#endif
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_A)
namespace cereal { struct SchemaDescription; }
#endif
// clang-format on

namespace cereal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string const* documentation(::entt::meta_type const& type);

MCNAPI ::std::string const* documentation(::entt::meta_data const& data);
#endif

MCNAPI ::std::string_view getName(::entt::meta_type const& type, uint member);

#if defined(LL_PLAT_S)
MCNAPI bool hasProperty(::entt::meta_type const& type, ::std::string_view name);
#endif

MCNAPI ::entt::meta_type resolve(::cereal::ReflectionCtx const& ctx, ::entt::type_info const& info);

#if defined(LL_PLAT_S)
MCNAPI ::cereal::SchemaDescription
getSchemaDescription(::cereal::ReflectionCtx const& ctx, uint typeId, ::cereal::DescriptionConfig config);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::cereal::SchemaDescription>
getSchemaDescriptionRecursive(::cereal::ReflectionCtx const& ctx, uint typeId, ::cereal::DescriptionConfig config);
#endif

#if defined(LL_PLAT_S)
MCNAPI ::std::vector<::cereal::SchemaDescription>
getSchemaDescriptions(::cereal::ReflectionCtx const& ctx, ::cereal::DescriptionConfig config);
#endif

MCNAPI ::std::string toJsonString(::cereal::DynamicValue const& value);

MCNAPI ::Json::Value toJsonValue(::cereal::DynamicValue const& value);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::string> toJsonString(::std::optional<::cereal::DynamicValue> value);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::string> toJsonString(::std::optional<::cereal::DynamicValue> const value);

MCNAPI bool derivesFromComponentStorage(::entt::meta_type const& type);

MCNAPI ::std::string const* documentation(::entt::meta_type const& type, uint member);

MCNAPI ::std::string_view getName(::entt::meta_type const& type);

MCNAPI uint enttHash(::std::string_view const str);
#endif
// NOLINTEND

} // namespace cereal
