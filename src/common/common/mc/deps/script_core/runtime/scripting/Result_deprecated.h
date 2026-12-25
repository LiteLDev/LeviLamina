#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/ResultAny.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { template <typename T0> class Future; }
// clang-format on

namespace Scripting {

template <typename T0>
class Result_deprecated : public ::Scripting::ResultAny {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Result_deprecated(T0&& val);

    MCNAPI T0& value();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Result_deprecated() = default;

    explicit Result_deprecated(T0 const&);

    explicit Result_deprecated(::Scripting::ResultAny const&);

    explicit Result_deprecated(::Scripting::ResultAny&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(T0&& val);
    // NOLINTEND
};

template <>
class Result_deprecated<void> : public ::Scripting::ResultAny {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Result_deprecated();

#if !defined(LL_PLAT_A)
    MCNAPI Result_deprecated(::Scripting::Result_deprecated<void>&&);
#endif

    MCNAPI ::Scripting::Result_deprecated<void>& operator=(::Scripting::Result_deprecated<void>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result_deprecated& operator=(Result_deprecated const&);
    Result_deprecated(Result_deprecated const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::Result_deprecated<void> fromResultAny(::Scripting::ResultAny const& any);

    MCNAPI static ::Scripting::Result_deprecated<void> fromResultAny(::Scripting::ResultAny&& any);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::Result_deprecated<void>&&);
#endif
    // NOLINTEND
};

} // namespace Scripting
