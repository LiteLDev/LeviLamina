#pragma once

#include <algorithm>
#include <concepts>
#include <cstdint>
#include <string_view>
#include <utility>

namespace ll::content {

enum class RegistrySide : uint8_t {
    Server,
    Both,
    Client,
};

enum class BindingScope : uint8_t {
    Shared,
    PerSide,
};

template <class T>
struct RegistryTraits;

template <class T>
concept Registrable = requires {
    typename RegistryTraits<T>::Definition;
    { RegistryTraits<T>::Name } -> std::convertible_to<std::string_view>;
    { RegistryTraits<T>::Side } -> std::convertible_to<RegistrySide>;
};

template <Registrable T>
inline constexpr bool bindsObjects = !std::same_as<T, typename RegistryTraits<T>::Definition>;

namespace detail {

template <class T>
concept RegistersIntoGame = Registrable<T> && requires { typename RegistryTraits<T>::GameRegistry; };

[[nodiscard]] constexpr bool isGameNamePath(std::string_view path) noexcept {
    return path.find('/') == std::string_view::npos
        && !std::ranges::all_of(path, [](char c) { return c >= '0' && c <= '9'; }) && !path.starts_with("tile.");
}

template <class Hook, class T, class Context = typename Hook::Context>
concept DeclaresHook =
    Hook::template namedBy<T> || Hook::template callableOn<T> || Hook::template accepts<T, Context&>
    || Hook::template accepts<T, Context const&> || Hook::template accepts<T, Context*>
    || Hook::template accepts<T, Context const*> || Hook::template accepts<T> || Hook::template accepts<T, int>
    || Hook::template accepts<T, double> || Hook::template accepts<T, std::string_view>;

template <class Hook, class T>
concept DeclaresHookAsAgreed = !DeclaresHook<Hook, T> || Hook::template callableOn<T>;

} // namespace detail

template <class T>
struct BoundObject {
    using type = T;
};

template <class T>
    requires requires { typename RegistryTraits<T>::Object; }
struct BoundObject<T> {
    using type = typename RegistryTraits<T>::Object;
};

template <Registrable T>
using ObjectOf = typename BoundObject<T>::type;

template <class R, class T>
concept HeldAs = std::same_as<ObjectOf<R>, T> || (bindsObjects<R> && std::derived_from<T, ObjectOf<R>>);

template <class T, class U, class... Args>
concept DefinableAs = Registrable<T> && requires(Args&&... args) {
    {
        RegistryTraits<T>::template define<U>(std::forward<Args>(args)...)
    } -> std::same_as<typename RegistryTraits<T>::Definition>;
};

} // namespace ll::content
