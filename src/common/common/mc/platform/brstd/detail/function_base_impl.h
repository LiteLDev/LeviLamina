#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateInfo;
// clang-format on

namespace brstd::detail::function {

template <auto T0, typename T1, bool T2, typename... T3>
class function_base_impl {};

template <>
class function_base_impl<0, ::std::optional<::WorldTemplateInfo>, 0> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk36ff8d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    function_base_impl& operator=(function_base_impl const&);
    function_base_impl();
#endif
    // NOLINTEND
};

} // namespace brstd::detail::function
