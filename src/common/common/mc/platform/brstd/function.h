#pragma once

#include "mc/platform/brstd/detail/function_invoke.h"

namespace brstd::experimental {

// The function wrapper of DerivedType::Function, laid out as
// move_only_function and copyable_function (not in LeviLamina).
template <class Signature>
class function
: public ::brstd::detail::function::function_invoke<::brstd::detail::function::DerivedType::Function, Signature> {
    using base =
        ::brstd::detail::function::function_invoke<::brstd::detail::function::DerivedType::Function, Signature>;

public:
    using base::base;
    using base::operator();
};

} // namespace brstd::experimental
