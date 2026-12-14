#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/detail/function_invoke_base.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateInfo;
// clang-format on

namespace brstd::detail::function {

template <auto T0, typename T1, bool T2>
class function_invoke {};

template <>
class function_invoke<0, ::std::optional<::WorldTemplateInfo>(), 0>
: public ::brstd::detail::function::function_invoke_base<0, ::std::optional<::WorldTemplateInfo>(), 0> {
public:
    // function_invoke<0, std::optional<WorldTemplateInfo>(), 0> inner types define
#if !defined(LL_PLAT_A)
    using base_t = ::brstd::detail::function::function_invoke_base<0, ::std::optional<::WorldTemplateInfo>(), 0>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    function_invoke() = default;
    // NOLINTEND
};

} // namespace brstd::detail::function
