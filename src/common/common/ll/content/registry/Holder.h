#pragma once

#include <cassert>
#include <concepts>
#include <string_view>
#include <utility>

#include "ll/content/Identifier.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

class Level;

namespace ll::content {

template <Registrable T>
class DeferredRegister;

namespace detail {
LLNDAPI Identifier const& invalidId() noexcept;
LLNDAPI Identifier const& emptyId() noexcept;
LLNDAPI bool              isClientSide(::Level const& level) noexcept;
LLNDAPI Unexpected        unregisteredHolder(Identifier const& id, std::string_view registry);
LLNDAPI Unexpected        unregisteredHolder(Identifier const& id, std::string_view registry, std::string_view type);
} // namespace detail

template <Registrable R, class T = ObjectOf<R>>
    requires HeldAs<R, T>
class Ref;

template <Registrable R, class T = ObjectOf<R>>
    requires HeldAs<R, T>
class Holder {
public:
    using Definition = typename RegistryTraits<R>::Definition;

    constexpr Holder() noexcept = default;

    [[nodiscard]] operator Holder<R>() const noexcept // NOLINT(google-explicit-constructor)
        requires(!std::same_as<T, ObjectOf<R>>)
    {
        return Holder<R>{mEntry};
    }

    [[nodiscard]] explicit operator bool() const noexcept {
        auto* entry = baseEntry();
        return entry && entry->isRegistered();
    }

    [[nodiscard]] TypedEntry<R>* getEntry() const noexcept { return static_cast<TypedEntry<R>*>(baseEntry()); }

    [[nodiscard]] Identifier const& getId() const noexcept {
        auto* entry = baseEntry();
        return entry ? entry->getId() : detail::emptyId();
    }

    [[nodiscard]] Definition const& getDefinition() const noexcept {
        assert(getEntry() != nullptr);
        return getEntry()->getDefinition();
    }

    [[nodiscard]] Definition const* tryGetDefinition() const noexcept {
        auto* entry = getEntry();
        return entry ? &entry->getDefinition() : nullptr;
    }

    [[nodiscard]] T* tryGet(::Level const& level) const noexcept
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::PerSide)
    {
        auto* entry = getEntry();
        return entry ? static_cast<T*>(entry->getBound(detail::isClientSide(level))) : nullptr;
    }

    [[nodiscard]] T const* tryGet() const noexcept
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::Shared)
    {
        auto* entry = getEntry();
        return entry ? static_cast<T const*>(entry->getBound(false)) : nullptr;
    }

    [[nodiscard]] bool operator==(Holder const& other) const noexcept { return baseEntry() == other.baseEntry(); }

private:
    friend Registries;
    template <Registrable>
    friend class DeferredRegister;
    template <Registrable R2, class U>
        requires HeldAs<R2, U>
    friend class Holder;
    template <Registrable R2, class U>
        requires HeldAs<R2, U>
    friend class Ref;

    explicit Holder(RegistryEntry& entry) noexcept : mEntry(entry.handle()) {}
    explicit Holder(detail::EntryHandle entry) noexcept : mEntry(std::move(entry)) {}

    [[nodiscard]] RegistryEntry* baseEntry() const noexcept { return mEntry ? mEntry->entry : nullptr; }

    detail::EntryHandle mEntry;
};

} // namespace ll::content
