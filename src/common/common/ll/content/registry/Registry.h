#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/Expected.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/reflection/TypeName.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

namespace ll::content {

class Registries;

template <Registrable T>
class DeferredRegister;

namespace core {
void freezeRegistries();
void installRegistries();
} // namespace core

class Registry {
public:
    Registry(Registry const&)            = delete;
    Registry& operator=(Registry const&) = delete;

    LLAPI ~Registry();

    LLNDAPI std::string_view getName() const noexcept;

    LLNDAPI RegistrySide getSide() const noexcept;

    LLNDAPI RegistryEntry* find(Identifier const& id) const;

    LLNDAPI std::span<RegistryEntry* const> getEntries() const noexcept;

private:
    friend Registries;
    template <Registrable T>
    friend class DeferredRegister;

    struct Impl;

    Registry(std::string_view name, RegistrySide side);

    LLNDAPI Expected<> add(std::unique_ptr<RegistryEntry>& entry);

    LLNDAPI RegistryEntry& keepRejected(std::unique_ptr<RegistryEntry> entry);

    std::unique_ptr<Impl> mImpl;
};

class Registries {
public:
    template <Registrable T>
    [[nodiscard]] static Registry& of() {
        static_assert(
            isRegistryName(RegistryTraits<T>::Name),
            "a registry's Name is an identifier with a namespace, such as my_mod:spell"
        );
        using Definition          = typename RegistryTraits<T>::Definition;
        static Registry& registry = obtain(
            Declaration{
                .name                = RegistryTraits<T>::Name,
                .side                = RegistryTraits<T>::Side,
                .scope               = scopeOf<T>(),
                .gameRegistry        = gameRegistryOf<T>(),
                .definition          = reflection::type_unprefix_name_v<Definition>,
                .definitionSize      = sizeof(Definition),
                .definitionAlignment = alignof(Definition),
                .object              = reflection::type_unprefix_name_v<ObjectOf<T>>,
            },
            sys_utils::getCurrentModuleHandle()
        );
        return registry;
    }

    template <Registrable T>
    static void declare() {
        static_cast<void>(of<T>());
    }

    LLNDAPI static std::vector<Registry*> getAll();

    LLNDAPI static bool isFrozen() noexcept;

    template <Registrable R, class T = ObjectOf<R>>
        requires HeldAs<R, T>
    [[nodiscard]] static Holder<R, T> getHolder(Identifier const& id) {
        auto* entry = static_cast<TypedEntry<R>*>(of<R>().find(id));
        return entry != nullptr && entry->template isRegisteredAs<T>() ? Holder<R, T>{*entry} : Holder<R, T>{};
    }

    template <Registrable R, class T = ObjectOf<R>>
        requires HeldAs<R, T>
    [[nodiscard]] static Holder<R, T> getHolder(std::string_view id) {
        auto parsed = Identifier::parse(id);
        return parsed ? getHolder<R, T>(*parsed) : Holder<R, T>{};
    }

    template <Registrable T>
    [[nodiscard]] static std::vector<Holder<T>> getHolders() {
        auto const             entries = of<T>().getEntries();
        std::vector<Holder<T>> holders;
        holders.reserve(entries.size());
        for (auto* entry : entries) {
            holders.push_back(Holder<T>{*entry});
        }
        return holders;
    }

    template <Registrable R, class T>
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::PerSide)
    static void bind(Holder<R, T> const& holder, bool isClientSide, T* object) noexcept {
        bindObject(
            of<R>(),
            BoundEntry{holder.getEntry(), reflection::type_unprefix_name_v<T>, isExactly<T>(holder)},
            isClientSide ? BoundSides::Client : BoundSides::Server,
            static_cast<ObjectOf<R>*>(object),
            sys_utils::getCurrentModuleHandle()
        );
    }

    template <Registrable R, class T>
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::Shared)
    static void bind(Holder<R, T> const& holder, T const* object) noexcept {
        bindObject(
            of<R>(),
            BoundEntry{holder.getEntry(), reflection::type_unprefix_name_v<T>, isExactly<T>(holder)},
            BoundSides::Both,
            const_cast<ObjectOf<R>*>(static_cast<ObjectOf<R> const*>(object)),
            sys_utils::getCurrentModuleHandle()
        );
    }

    template <Registrable R>
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::PerSide)
    static void unbind(bool isClientSide) noexcept {
        unbindObjects(
            of<R>(),
            isClientSide ? BoundSides::Client : BoundSides::Server,
            sys_utils::getCurrentModuleHandle()
        );
    }

    template <Registrable R>
        requires bindsObjects<R> && (RegistryTraits<R>::Scope == BindingScope::Shared)
    static void unbind() noexcept {
        unbindObjects(of<R>(), BoundSides::Both, sys_utils::getCurrentModuleHandle());
    }

private:
    friend void core::freezeRegistries();
    friend void core::installRegistries();

    struct Declaration {
        std::string_view            name;
        RegistrySide                side;
        std::optional<BindingScope> scope;
        std::string_view            gameRegistry;
        std::string_view            definition;
        std::size_t                 definitionSize;
        std::size_t                 definitionAlignment;
        std::string_view            object;
    };

    struct BoundEntry {
        RegistryEntry*   entry;
        std::string_view type;
        bool             exactly;
    };

    enum class BoundSides : std::uint8_t {
        Server = 1 << 0,
        Client = 1 << 1,
        Both   = Server | Client,
    };

    [[nodiscard]] static constexpr bool isRegistryName(std::string_view name) noexcept {
        return name.find(':') != std::string_view::npos && Identifier::isValid(name);
    }

    template <Registrable T>
    [[nodiscard]] static constexpr std::optional<BindingScope> scopeOf() noexcept {
        if constexpr (requires { RegistryTraits<T>::Scope; }) {
            return RegistryTraits<T>::Scope;
        } else {
            return std::nullopt;
        }
    }

    template <Registrable T>
    [[nodiscard]] static constexpr std::string_view gameRegistryOf() noexcept {
        if constexpr (detail::RegistersIntoGame<T>) {
            return reflection::type_unprefix_name_v<typename RegistryTraits<T>::GameRegistry>;
        } else {
            return {};
        }
    }

    template <class T, Registrable R>
    [[nodiscard]] static bool isExactly(Holder<R, T> const& holder) noexcept {
        return holder.getEntry() != nullptr && holder.getEntry()->template isExactly<T>();
    }

    LLNDAPI static Registry& obtain(Declaration const& declaration, sys_utils::HandleT module);

    LLAPI static void bindObject(
        Registry const&    registry,
        BoundEntry         bound,
        BoundSides         sides,
        void*              object,
        sys_utils::HandleT module
    ) noexcept;

    LLAPI static void unbindObjects(Registry const& registry, BoundSides sides, sys_utils::HandleT module) noexcept;

    static void closeRegistration();

    static void publishFrozen() noexcept;

    static void removeEntriesOf(std::string_view mod);

    [[nodiscard]] static std::vector<std::shared_ptr<mod::Mod>> modsWithContent();
};

} // namespace ll::content
