#pragma once

#include <type_traits>

// The traits LeviLamina's copy of these headers takes from ll::traits
// (ll/api/base/TypeTraits.h), which the generated headers cannot include.
namespace brstd::detail {

template <class T, template <class...> class Z>
constexpr bool is_specialization_of_v = false;

template <template <class...> class Z, class... Args>
constexpr bool is_specialization_of_v<Z<Args...>, Z> = true;

template <class>
struct function_traits;

#define BRSTD_FUNCTION_TRAITS(CVREF, NOEXCEPT)                                                                         \
    template <class Ret, class... Args>                                                                                \
    struct function_traits<Ret(Args...) CVREF noexcept(NOEXCEPT)> {                                                    \
        using function_type          = Ret(Args...);                                                                   \
        using function_type_noexcept = Ret(Args...) noexcept(NOEXCEPT);                                                \
        template <class T>                                                                                             \
        using cvref                       = T       CVREF;                                                             \
        static constexpr bool is_noexcept = NOEXCEPT;                                                                  \
    };                                                                                                                 \
    template <class Ret, class Cls, class... Args>                                                                     \
    struct function_traits<Ret (Cls::*)(Args...) CVREF noexcept(NOEXCEPT)>                                             \
    : function_traits<Ret(Args...) CVREF noexcept(NOEXCEPT)> {};

BRSTD_FUNCTION_TRAITS(, false)
BRSTD_FUNCTION_TRAITS(const, false)
BRSTD_FUNCTION_TRAITS(volatile, false)
BRSTD_FUNCTION_TRAITS(const volatile, false)
BRSTD_FUNCTION_TRAITS(, true)
BRSTD_FUNCTION_TRAITS(const, true)
BRSTD_FUNCTION_TRAITS(volatile, true)
BRSTD_FUNCTION_TRAITS(const volatile, true)
BRSTD_FUNCTION_TRAITS(&, false)
BRSTD_FUNCTION_TRAITS(const&, false)
BRSTD_FUNCTION_TRAITS(volatile&, false)
BRSTD_FUNCTION_TRAITS(const volatile&, false)
BRSTD_FUNCTION_TRAITS(&, true)
BRSTD_FUNCTION_TRAITS(const&, true)
BRSTD_FUNCTION_TRAITS(volatile&, true)
BRSTD_FUNCTION_TRAITS(const volatile&, true)
BRSTD_FUNCTION_TRAITS(&&, false)
BRSTD_FUNCTION_TRAITS(const&&, false)
BRSTD_FUNCTION_TRAITS(volatile&&, false)
BRSTD_FUNCTION_TRAITS(const volatile&&, false)
BRSTD_FUNCTION_TRAITS(&&, true)
BRSTD_FUNCTION_TRAITS(const&&, true)
BRSTD_FUNCTION_TRAITS(volatile&&, true)
BRSTD_FUNCTION_TRAITS(const volatile&&, true)
#undef BRSTD_FUNCTION_TRAITS

} // namespace brstd::detail
