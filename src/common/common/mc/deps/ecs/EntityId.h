#pragma once

#include "mc/_HeaderOutputPredefine.h"

#include "mc/deps/ecs/EntityIdTraits.h"

namespace entt::internal {
template <>
struct entt_traits<EntityId> : EntityIdTraits {};
} // namespace entt::internal

namespace entt {

template <>
struct entt_traits<EntityId> : basic_entt_traits<EntityIdTraits> {
    using base_type = basic_entt_traits<EntityIdTraits>;

    static constexpr std::size_t page_size = 2048;
};

} // namespace entt

class EntityId : public entt::entt_traits<EntityId> {
public:
    entity_type mRawId{entt::null};

    [[nodiscard]] constexpr EntityId() = default;

    [[nodiscard]] constexpr EntityId(entity_type rawId) : mRawId(rawId) {}

    [[nodiscard]] constexpr bool isNull() const { return *this == entt::null; }

    [[nodiscard]] constexpr operator entity_type() const { return mRawId; }
};

template <typename Type, typename Allocator>
struct entt::storage_type<Type, EntityId, Allocator> {
    using type = basic_storage<Type, EntityId, Allocator>;
};

template <typename Type>
    requires(!std::is_empty_v<Type>)
struct entt::component_traits<Type, EntityId> {
    using element_type = Type;
    using entity_type  = EntityId;

    static constexpr bool        in_place_delete = true;
    static constexpr std::size_t page_size       = [] {
        if constexpr (requires { requires std::is_convertible_v<decltype(Type::page_size), std::size_t>; }) {
            return static_cast<std::size_t>(Type::page_size);
        } else {
            return std::size_t{128};
        }
    }();
};
