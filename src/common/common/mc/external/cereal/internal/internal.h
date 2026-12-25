#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/schema/ReflectedType.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
namespace cereal { class DynamicValue; }
namespace cereal { struct DescriptionConfig; }
namespace cereal { struct SchemaDescription; }
namespace cereal::internal { class BasicSchema; }
#if !defined(LL_PLAT_A)
namespace cereal::internal { struct Member; }
#endif
namespace cereal::internal { struct OverrideState; }
namespace cereal::internal { struct ReflectionContext; }
namespace cereal::util::internal { struct StringViewHash; }
// clang-format on

namespace cereal::internal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string toString(double d);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string toString(double const d);
#endif

MCNAPI void checkAndOverride(::entt::meta_type const& metaType, uint metaDataId);

MCNAPI void deprecateName(::entt::meta_type const& type, ::std::string_view name);

#if !defined(LL_PLAT_A)
MCNAPI bool findAndOverride(
    ::brstd::flat_set<
        ::cereal::internal::OverrideState,
        ::std::less<void>,
        ::std::vector<::cereal::internal::OverrideState>>& set,
    ::entt::meta_type const&                               base,
    uint                                                   overridingTypeId
);
#endif

MCNAPI ::cereal::DynamicValue dynamicValueFromProp(::entt::meta_any const& any);

MCNAPI ::cereal::internal::BasicSchema const* lookup(::entt::meta_ctx const& ctx, uint id);

#if !defined(LL_PLAT_A)
MCNAPI bool hasMembers(::entt::meta_type const& type);
#endif

MCNAPI ::cereal::internal::ReflectedType
getReflectedType(::cereal::internal::ReflectionContext const& ctx, ::entt::meta_type const& type);

#if !defined(LL_PLAT_A)
MCNAPI void getSchemaDescriptionAndDeps(
    ::std::vector<::cereal::SchemaDescription>&  descriptions,
    ::std::set<uint>&                            done,
    ::cereal::internal::ReflectionContext const& ctx,
    uint                                         typeId,
    ::cereal::DescriptionConfig                  config
);
#endif

MCNAPI ::std::map<::std::string, ::cereal::DynamicValue> pickUserProperties(
    ::cereal::internal::ReflectionContext const& ctx,
    ::entt::dense_map<
        ::std::string,
        ::std::pair<::entt::meta_type (*)(::entt::meta_ctx const&), ::entt::basic_any<16, 8>>,
        ::cereal::util::internal::StringViewHash,
        ::std::equal_to<void>> const& userProps
);

#if !defined(LL_PLAT_A)
MCNAPI void tryAppendDeps(
    ::std::vector<::cereal::SchemaDescription>&                                   ret,
    ::std::set<uint>&                                                             done,
    ::cereal::internal::ReflectionContext const&                                  ctx,
    ::std::optional<::std::map<::std::string, ::cereal::internal::Member>> const& members,
    ::cereal::DescriptionConfig                                                   config
);

MCNAPI void tryAppendDeps(
    ::std::vector<::cereal::SchemaDescription>&  ret,
    ::std::set<uint>&                            done,
    ::cereal::internal::ReflectionContext const& ctx,
    ::cereal::SchemaDescription const&           description,
    ::cereal::DescriptionConfig                  config
);
#endif

MCNAPI void fillEnumDescription(
    ::cereal::internal::ReflectionContext const& ctx,
    ::cereal::SchemaDescription&                 ret,
    ::entt::meta_type const&                     type,
    ::cereal::DescriptionConfig                  config
);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string makeEnumErrorMsg(::entt::meta_type const& type, ::cereal::ContextArea area);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string makeEnumErrorMsg(::entt::meta_type const& type, ::cereal::ContextArea const area);

MCNAPI ::std::string formatMessage(::std::string_view fmt, ::std::string_view a);

MCNAPI ::std::string formatMessage(::std::string_view fmt, ::std::string_view a, ::std::string_view b);

MCNAPI bool findAndOverride(
    ::brstd::flat_set<
        ::cereal::internal::OverrideState,
        ::std::less<void>,
        ::std::vector<::cereal::internal::OverrideState>>& set,
    ::entt::meta_type const&                               base,
    uint                                                   overridingTypeId
);

MCNAPI ::entt::dense_map<
    ::std::string,
    ::std::pair<::entt::meta_type (*)(::entt::meta_ctx const&), ::entt::basic_any<16, 8>>,
    ::cereal::util::internal::StringViewHash,
    ::std::equal_to<void>>*
getUserProperties(::entt::meta_type const& type);

MCNAPI ::entt::dense_map<
    ::std::string,
    ::std::pair<::entt::meta_type (*)(::entt::meta_ctx const&), ::entt::basic_any<16, 8>>,
    ::cereal::util::internal::StringViewHash,
    ::std::equal_to<void>>*
getUserProperties(::entt::meta_data const& data);

MCNAPI bool hasMembers(::entt::meta_type const& type);
#endif
// NOLINTEND

} // namespace cereal::internal
