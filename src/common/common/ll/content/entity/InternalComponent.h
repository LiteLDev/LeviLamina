#pragma once

#include <concepts>
#include <cstdint>
#include <string_view>
#include <utility>

#include "ll/api/Expected.h"
#include "ll/api/reflection/BorrowsText.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Reflection.h"
#include "ll/api/reflection/Serialization.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/RegistryTraits.h"

#include "mc/dataloadhelper/DataLoadHelper.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/deps/nbt/CompoundTagVariant.h"

namespace ll::content {

namespace core {
class InternalComponents;
}

namespace detail {
struct OnLoad {
    using Context = ::DataLoadHelper;

    template <class T>
    static constexpr bool namedBy = requires { &T::onLoad; };

    template <class T, class... Args>
    static constexpr bool accepts = requires(T& value, Args... args) { value.onLoad(args...); };

    template <class T>
    static constexpr bool callableOn = requires(T& value, ::DataLoadHelper& dataLoadHelper) {
        { value.onLoad(dataLoadHelper) } -> std::same_as<void>;
    };
};
} // namespace detail

class InternalComponent {
public:
    enum class Copies : std::uint8_t {
        Carry,
        Drop,
    };

    LLAPI static bool discardPreservedData(::EntityContext& entity, Identifier const& id);

    LLAPI static bool discardPreservedDataByNamespace(::EntityContext& entity, std::string_view nameSpace);

private:
    friend RegistryTraits<InternalComponent>;
    friend core::InternalComponents;

    using Storage = ::entt::basic_sparse_set<::EntityId>& (*)(::entt::basic_registry<::EntityId>&);
    using Save    = Expected<CompoundTagVariant> (*)(::entt::basic_sparse_set<::EntityId> const&, ::EntityId);
    using Load =
        Expected<> (*)(::EntityContext& entity, CompoundTagVariant const& data, ::DataLoadHelper& dataLoadHelper);

    constexpr InternalComponent(::entt::id_type type, Storage storage, Save save, Load load, Copies copies) noexcept
    : mType(type),
      mStorage(storage),
      mSave(save),
      mLoad(load),
      mCopies(copies) {}

    template <reflection::Reflectable T>
    [[nodiscard]] static InternalComponent of(Copies copies) noexcept {
        static_assert(
            !reflection::borrows_text_v<T, CompoundTagVariant>,
            "an internal component outlives the save it is read from, so it holds its text as std::string, not "
            "std::string_view"
        );
        static_assert(
            detail::DeclaresHookAsAgreed<detail::OnLoad, T>,
            "a public member onLoad must be callable as void(::DataLoadHelper&)"
        );
        return {::entt::type_hash<T>::value(), &storageOf<T>, &saveAs<T>, &loadAs<T>, copies};
    }

    template <class T>
    static ::entt::basic_sparse_set<::EntityId>& storageOf(::entt::basic_registry<::EntityId>& registry) {
        return registry.storage<T>();
    }

    template <class T>
    static Expected<CompoundTagVariant> saveAs(::entt::basic_sparse_set<::EntityId> const& pool, ::EntityId entity) {
        return reflection::serialize<CompoundTagVariant>(
            static_cast<::entt::storage_for_t<T, ::EntityId> const&>(pool).get(entity)
        );
    }

    template <class T>
    static Expected<>
    loadAs(::EntityContext& entity, CompoundTagVariant const& data, ::DataLoadHelper& dataLoadHelper) {
        T value{};
        if (auto read = reflection::deserialize(value, data, reflection::SavedKeys{}); !read) {
            return read;
        }
        if constexpr (detail::OnLoad::callableOn<T>) {
            value.onLoad(dataLoadHelper);
        }
        entity.getOrAddComponent<T>() = std::move(value);
        return {};
    }

    ::entt::id_type mType;
    Storage         mStorage;
    Save            mSave;
    Load            mLoad;
    Copies          mCopies;
};

template <>
struct RegistryTraits<InternalComponent> {
    static constexpr std::string_view Name = "minecraft:internal_component";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = InternalComponent;

    template <reflection::Reflectable T>
    static InternalComponent define(InternalComponent::Copies copies = InternalComponent::Copies::Carry) noexcept {
        return InternalComponent::of<T>(copies);
    }
};

} // namespace ll::content
