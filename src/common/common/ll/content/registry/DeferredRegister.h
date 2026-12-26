#pragma once

#include <concepts>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string_view>
#include <type_traits>
#include <utility>

#include "ll/api/Expected.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/mod/NativeMod.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/registry/Holder.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/registry/RegistryEntry.h"
#include "ll/content/registry/RegistryTraits.h"

namespace ll::content {

class GameNamePath {
public:
    template <size_t N>
    consteval GameNamePath(char const (&text)[N]) noexcept // NOLINT(google-explicit-constructor)
    : mText(text, N - 1) {
        if (!Identifier::isValidPath(mText)) {
            pathTakesLowercaseLettersDigitsAndUnderscoreDashDotSlash();
        } else if (!detail::isGameNamePath(mText)) {
            gameNamePathTakesNoSlashIsNotOnlyDigitsAndDoesNotStartWithTileDot();
        }
    }

    constexpr GameNamePath(Identifier::Path path) noexcept // NOLINT(google-explicit-constructor)
    : mText(path.str()) {}

    [[nodiscard]] constexpr std::string_view str() const noexcept { return mText; }

private:
    static void pathTakesLowercaseLettersDigitsAndUnderscoreDashDotSlash() noexcept;

    static void gameNamePathTakesNoSlashIsNotOnlyDigitsAndDoesNotStartWithTileDot() noexcept;

    std::string_view mText;
};

namespace detail {
LLAPI void reportRejected(
    std::weak_ptr<mod::Mod> const& owner,
    std::string_view               registry,
    std::string_view               nameSpace,
    std::string_view               path,
    Error const&                   error
) noexcept;

template <class T, class U>
concept HandledAs = requires { typename RegistryTraits<T>::template Handle<U>; };

template <class T, class U>
concept HeldAsDerived = bindsObjects<T> && std::derived_from<U, ObjectOf<T>> && !HandledAs<T, U>;

template <class T, class U>
struct HolderOf {
    using type = Holder<T>;
};

template <class T, class U>
    requires HeldAsDerived<T, U>
struct HolderOf<T, U> {
    using type = Holder<T, U>;
};

template <class T, class U>
    requires HandledAs<T, U>
struct HolderOf<T, U> {
    using type = typename RegistryTraits<T>::template Handle<U>;
};

template <class T>
struct PathOf {
    using type = Identifier::Path;
};

template <class T>
    requires RegistersIntoGame<T>
struct PathOf<T> {
    using type = GameNamePath;
};
} // namespace detail

template <Registrable T>
class DeferredRegister {
public:
    using Definition = typename RegistryTraits<T>::Definition;

    using Path = typename detail::PathOf<T>::type;

    template <class U>
    using HolderOf = typename detail::HolderOf<T, U>::type;

    constexpr explicit DeferredRegister(Identifier::Namespace nameSpace) noexcept : mNamespace(std::move(nameSpace)) {}

    DeferredRegister(Identifier::Namespace nameSpace, std::shared_ptr<mod::Mod> const& owner) noexcept
    : mNamespace(std::move(nameSpace)),
      mOwner(owner),
      mHasOwner(true) {}

    DeferredRegister(DeferredRegister const&)            = delete;
    DeferredRegister& operator=(DeferredRegister const&) = delete;

    Holder<T> add(Path path, Definition definition) {
        return addAs(path.str(), std::move(definition), detail::typeKey<ObjectOf<T>>);
    }

    template <class U, class... Args>
        requires DefinableAs<T, U, Args...>
    HolderOf<U> add(Path path, Args&&... args) {
        auto holder =
            addAs(path.str(), RegistryTraits<T>::template define<U>(std::forward<Args>(args)...), detail::typeKey<U>);
        if constexpr (detail::HeldAsDerived<T, U>) {
            return Holder<T, U>{std::move(holder.mEntry)};
        } else if constexpr (detail::HandledAs<T, U>) {
            return HolderOf<U>{std::move(holder)};
        } else {
            return holder;
        }
    }

    [[nodiscard]] std::string_view getNamespace() const noexcept { return mNamespace.str(); }

private:
    [[nodiscard]] std::weak_ptr<mod::Mod> ownerOfEntries(std::weak_ptr<mod::Mod> const& source) {
        if (mHasOwner) {
            return mOwner;
        }
        if (auto owner = mod::NativeMod::current(sys_utils::getModuleHandle(this))) {
            return owner;
        }
        return source;
    }

    Holder<T> addAs(std::string_view path, Definition definition, uint64_t objectType) {
        std::weak_ptr<mod::Mod> const source   = mod::NativeMod::current();
        auto const                    owner    = ownerOfEntries(source);
        auto const&                   reporter = owner.expired() ? source : owner;
        auto&                         registry = Registries::of<T>();
        auto                          id       = Identifier::of(getNamespace(), path);
        if (!id) {
            detail::reportRejected(reporter, registry.getName(), getNamespace(), path, id.error());
            return keepRejected(
                registry,
                std::make_unique<TypedEntry<T>>(detail::invalidId(), owner, source, std::move(definition), objectType)
            );
        }
        std::unique_ptr<RegistryEntry> entry =
            std::make_unique<TypedEntry<T>>(std::move(*id), owner, source, std::move(definition), objectType);
        auto& typed = static_cast<TypedEntry<T>&>(*entry);
        if (auto added = registry.add(entry); !added) {
            detail::reportRejected(reporter, registry.getName(), getNamespace(), path, added.error());
            return keepRejected(registry, std::move(entry));
        }
        return Holder<T>{typed};
    }

    static Holder<T> keepRejected(Registry& registry, std::unique_ptr<RegistryEntry> entry) {
        return Holder<T>{registry.keepRejected(std::move(entry))};
    }

    Identifier::Namespace   mNamespace;
    std::weak_ptr<mod::Mod> mOwner;
    bool                    mHasOwner{};
};

} // namespace ll::content
