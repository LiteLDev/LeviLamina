#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/detail/function_base_impl.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateInfo;
// clang-format on

namespace brstd::detail::function {

template <auto T0, typename T1, bool T2>
class function_invoke_base {};

template <>
class function_invoke_base<0, ::std::optional<::WorldTemplateInfo>(), 0>
: public ::brstd::detail::function::function_base_impl<0, ::std::optional<::WorldTemplateInfo>, 0> {};

} // namespace brstd::detail::function
