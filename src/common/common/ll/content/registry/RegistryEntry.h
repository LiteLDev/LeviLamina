#pragma once

#include <array>
#include <atomic>
#include <concepts>
#include <cstdint>
#include <memory>
#include <utility>

#include "ll/api/mod/Mod.h"
#include "ll/api/reflection/TypeName.h"
#include "ll/api/utils/HashUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/RegistryTraits.h"

namespace ll::content {

class Registry;
class Registries;
class RegistryEntry;

template <Registrable R, class T>
    requires HeldAs<R, T>
class Holder;

namespace core {
class RegistryBinding;
}

namespace detail {
struct EntryLink {
    RegistryEntry* entry;
};

using EntryHandle = std::shared_ptr<EntryLink const>;

template <class T>
inline constexpr uint64_t typeKey = hash_utils::doHash(reflection::type_unprefix_name_v<T>);
} // namespace detail

class RegistryEntry {
public:
    RegistryEntry(RegistryEntry const&)            = delete;
    RegistryEntry& operator=(RegistryEntry const&) = delete;

    LLAPI virtual ~RegistryEntry();

    LLNDAPI Identifier const& getId() const noexcept;

    LLNDAPI std::shared_ptr<mod::Mod> getOwner() const noexcept;

    LLNDAPI bool isRegistered() const noexcept;

protected:
    LLAPI RegistryEntry(Identifier id, std::weak_ptr<mod::Mod> owner, std::weak_ptr<mod::Mod> source);

    [[nodiscard]] void* getBoundObject(bool isClientSide) const noexcept {
        return mBound[isClientSide].load(std::memory_order_acquire);
    }

private:
    friend Registry;
    friend Registries;
    friend core::RegistryBinding;

    template <Registrable R, class T>
        requires HeldAs<R, T>
    friend class Holder;

    struct Impl;

    LLNDAPI detail::EntryHandle handle() const noexcept;

    void markRegistered() noexcept;

    void markUnregistered() noexcept;

    [[nodiscard]] std::shared_ptr<mod::Mod> getSource() const noexcept;

    [[nodiscard]] bool isOrphaned() const noexcept;

    std::array<std::atomic<void*>, 2> mBound{};
    std::shared_ptr<Impl>             mImpl;
};

namespace detail {

// Different registry tags can declare the same registry and read each other's entries.
template <class D, class Object>
class Entry final : public RegistryEntry {
public:
    using Definition = D;

    Entry(
        Identifier              id,
        std::weak_ptr<mod::Mod> owner,
        std::weak_ptr<mod::Mod> source,
        Definition              definition,
        uint64_t                objectType = typeKey<Object>
    )
    : RegistryEntry(std::move(id), std::move(owner), std::move(source)),
      mDefinition(std::move(definition)),
      mObjectType(objectType) {}

    [[nodiscard]] Definition const& getDefinition() const noexcept { return mDefinition; }

private:
    friend Registries;
    template <Registrable R, class U>
        requires HeldAs<R, U>
    friend class ll::content::Holder;

    template <class U>
    [[nodiscard]] bool isRegisteredAs() const noexcept {
        return std::same_as<U, Object> || mObjectType == typeKey<U>;
    }

    template <class U>
    [[nodiscard]] bool isExactly() const noexcept {
        return mObjectType == typeKey<U>;
    }

    [[nodiscard]] Object* getBound(bool isClientSide) const noexcept {
        return static_cast<Object*>(getBoundObject(isClientSide));
    }

    Definition mDefinition;
    uint64_t   mObjectType;
};

} // namespace detail

template <Registrable T>
using TypedEntry = detail::Entry<typename RegistryTraits<T>::Definition, ObjectOf<T>>;

} // namespace ll::content
