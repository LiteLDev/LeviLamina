#pragma once

#include <concepts>
#include <cstddef>
#include <ranges>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>
#include <variant>

#include "ll/api/base/Concepts.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Reflection.h"

namespace ll::reflection {

namespace detail {

template <class T, class J, class... Outer>
constexpr bool borrows_text_from = [] {
    using RT        = std::remove_cvref_t<T>;
    using Formatter = std::remove_cvref_t<decltype(default_key_formatter)>;
    if constexpr ((std::same_as<RT, Outer> || ...) || std::is_arithmetic_v<RT> || std::is_enum_v<RT>) {
        return false;
    } else if constexpr (
        has_value_deserializer_v<RT, J, Formatter> || has_inplace_deserializer_v<RT, J, Formatter>
        || is_string_serializable_v<RT>
    ) {
        return false;
    } else if constexpr (std::same_as<RT, std::string_view>) {
        return true;
    } else if constexpr (concepts::IsOptional<RT>) {
        return borrows_text_from<typename RT::value_type, J, RT, Outer...>;
    } else if constexpr (concepts::IsDispatcher<RT>) {
        return borrows_text_from<typename RT::storage_type, J, RT, Outer...>;
    } else if constexpr (concepts::IsVariant<RT>) {
        return []<class... Alternatives>(std::type_identity<std::variant<Alternatives...>>) {
            return (borrows_text_from<Alternatives, J, RT, Outer...> || ...);
        }(std::type_identity<RT>{});
    } else if constexpr (concepts::IsString<RT>) {
        return false;
    } else if constexpr (concepts::TupleLike<RT>) {
        return []<std::size_t... I>(std::index_sequence<I...>) {
            return (borrows_text_from<std::tuple_element_t<I, RT>, J, RT, Outer...> || ...);
        }(std::make_index_sequence<std::tuple_size_v<RT>>{});
    } else if constexpr (concepts::Associative<RT>) {
        return borrows_text_from<typename RT::key_type, J, RT, Outer...>
            || borrows_text_from<typename RT::mapped_type, J, RT, Outer...>;
    } else if constexpr (concepts::ArrayLike<RT>) {
        return borrows_text_from<std::ranges::range_value_t<RT>, J, RT, Outer...>;
    } else if constexpr (Reflectable<RT>) {
        return []<std::size_t... I>(std::index_sequence<I...>) {
            return (borrows_text_from<member_t<I, RT>, J, RT, Outer...> || ...);
        }(std::make_index_sequence<member_count_v<RT>>{});
    } else {
        return false;
    }
}();

} // namespace detail

template <class T, class J>
constexpr bool borrows_text_v = detail::borrows_text_from<T, J>;

} // namespace ll::reflection
