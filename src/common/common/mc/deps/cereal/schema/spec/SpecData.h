#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class SerializerContext; }
// clang-format on

namespace cereal::internal {

struct SpecData {
public:
    // SpecData inner types define
#if !defined(LL_PLAT_A)
    using ConstraintFunc = ::std::function<void(::entt::meta_any const&, ::cereal::SerializerContext&)>;

    using GetterFunc = ::std::function<::entt::meta_any(::entt::meta_any const&)>;

    using SetterFunc = ::std::function<void(::entt::meta_any&, ::entt::meta_any&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint, ::std::function<void(::entt::meta_any const&, ::cereal::SerializerContext&)>>
                                                                                            mConstraintMap;
    ::std::unordered_map<uint, ::std::function<void(::entt::meta_any&, ::entt::meta_any&)>> mSetterMap;
    ::std::unordered_map<uint, ::std::function<::entt::meta_any(::entt::meta_any const&)>>  mGetterMap;
    // NOLINTEND
};

} // namespace cereal::internal
