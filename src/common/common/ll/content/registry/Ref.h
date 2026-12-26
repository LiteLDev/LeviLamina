#pragma once

#include <concepts>
#include <memory>
#include <string>
#include <string_view>
#include <utility>
#include <variant>

#include "ll/api/Expected.h"
#include "ll/api/reflection/Serializer.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

class Level;

namespace ll::content {

namespace detail {
struct StaticHolders {
    std::weak_ptr<mod::Mod> owner;
};

class ForwardHolder {
public:
    LLAPI explicit ForwardHolder(EntryHandle const& holder) noexcept;

    [[nodiscard]] EntryHandle resolve() const noexcept {
        auto const source = mSource.lock();
        return source && !source->owner.expired() ? *mHolder : EntryHandle{};
    }

private:
    std::weak_ptr<StaticHolders const> mSource;
    EntryHandle const*                 mHolder{};
};

template <class R>
concept FindsGameObjects = requires(::Level const& level, Identifier const& id) { RegistryTraits<R>::find(level, id); }
                        || requires(Identifier const& id) { RegistryTraits<R>::find(id); };

template <class R, class S>
concept SharesGameNames =
    !std::same_as<R, S> && FindsGameObjects<R> && RegistersIntoGame<R> && RegistersIntoGame<S>
    && std::same_as<typename RegistryTraits<R>::GameRegistry, typename RegistryTraits<S>::GameRegistry>;
} // namespace detail

template <Registrable R, class T>
    requires HeldAs<R, T>
class Ref {
    using Literal = Identifier const& (*)();

    struct NamedByHolder {
        detail::ForwardHolder source;
    };

public:
    constexpr Ref() noexcept = default;

    Ref(Identifier id) noexcept { // NOLINT(google-explicit-constructor)
        if (!id.empty()) {
            mTarget = std::move(id);
        }
    }

    template <FixedString Text>
    [[nodiscard]] static consteval Ref to() noexcept {
        return Ref{&detail::identifierLiteral<Text>};
    }

    template <class U>
        requires std::same_as<U, T> || std::same_as<T, ObjectOf<R>>
    Ref(Holder<R, U> const& holder) noexcept { // NOLINT(google-explicit-constructor)
        if (holder.mEntry) {
            mTarget = holder.mEntry;
        } else {
            mTarget = detail::ForwardHolder{holder.mEntry};
        }
    }

    template <Registrable S, class U>
        requires detail::SharesGameNames<R, S> && std::same_as<T, ObjectOf<R>>
    Ref(Holder<S, U> const& holder) { // NOLINT(google-explicit-constructor)
        if (auto const* entry = holder.baseEntry()) {
            mTarget = entry->getId();
        } else if (!holder.mEntry) {
            mTarget = NamedByHolder{detail::ForwardHolder{holder.mEntry}};
        } else {
            mTarget = detail::EntryHandle{};
        }
    }

    [[nodiscard]] bool isSet() const noexcept { return !std::holds_alternative<std::monostate>(mTarget); }

    [[nodiscard]] Identifier const& getId() const noexcept {
        if (auto const* id = namedId()) {
            return *id;
        }
        return held().getId();
    }

    [[nodiscard]] Holder<R, T> getHolder() const {
        if (auto const* id = namedId()) {
            return Registries::getHolder<R, T>(*id);
        }
        return held();
    }

    [[nodiscard]] T* tryGet(::Level const& level) const
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::PerSide)
    {
        auto const holder = getHolder();
        if constexpr (requires(Identifier const& id) {
                          { RegistryTraits<R>::find(level, id) } -> std::convertible_to<T*>;
                      }) {
            if (auto const* id = namedId(); id != nullptr && holder.getEntry() == nullptr) {
                return RegistryTraits<R>::find(level, *id);
            }
        }
        return holder.tryGet(level);
    }

    [[nodiscard]] T const* tryGet() const
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::Shared)
    {
        auto const holder = getHolder();
        if constexpr (requires(Identifier const& id) {
                          { RegistryTraits<R>::find(id) } -> std::convertible_to<T const*>;
                      }) {
            if (auto const* id = namedId(); id != nullptr && holder.getEntry() == nullptr) {
                return RegistryTraits<R>::find(*id);
            }
        }
        return holder.tryGet();
    }

private:
    constexpr explicit Ref(Literal literal) noexcept : mTarget(std::in_place_type<Literal>, literal) {}

    [[nodiscard]] Identifier const* namedId() const noexcept {
        if (auto const* id = std::get_if<Identifier>(&mTarget)) {
            return id;
        }
        if (auto const* literal = std::get_if<Literal>(&mTarget)) {
            return &(*literal)();
        }
        if (auto const* byHolder = std::get_if<NamedByHolder>(&mTarget)) {
            if (auto link = byHolder->source.resolve(); link && link->entry) {
                return &link->entry->getId();
            }
        }
        return nullptr;
    }

    [[nodiscard]] Holder<R, T> held() const noexcept {
        if (auto const* entry = std::get_if<detail::EntryHandle>(&mTarget)) {
            return Holder<R, T>{*entry};
        }
        if (auto const* source = std::get_if<detail::ForwardHolder>(&mTarget)) {
            return Holder<R, T>{source->resolve()};
        }
        return {};
    }

    std::variant<std::monostate, detail::EntryHandle, detail::ForwardHolder, Identifier, Literal, NamedByHolder>
        mTarget;
};

} // namespace ll::content

template <ll::content::Registrable R, class T>
    requires ll::content::HeldAs<R, T>
struct ll::reflection::Serializer<ll::content::Ref<R, T>> {
    [[nodiscard]] static std::string to_string(ll::content::Ref<R, T> const& ref) { return ref.getId().str(); }

    [[nodiscard]] static ll::Expected<ll::content::Ref<R, T>> from_string(std::string_view text) {
        auto id = ll::reflection::Serializer<ll::content::Identifier>::from_string(text);
        if (!id) {
            return ll::forwardError(id.error());
        }
        return ll::content::Ref<R, T>{*std::move(id)};
    }

    template <class J>
    static ll::Expected<> serialize(ll::content::Ref<R, T> const& ref, J& json) {
        json = ref.getId().str();
        return {};
    }

    template <class J>
    [[nodiscard]] static ll::Expected<ll::content::Ref<R, T>> deserialize(J const& json) {
        if (!json.is_string()) {
            return makeDeserStringTypeError();
        }
        return from_string(std::string_view{json});
    }
};
