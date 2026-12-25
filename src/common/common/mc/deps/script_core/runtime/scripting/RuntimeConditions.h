#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct RuntimeCondition; }
// clang-format on

namespace Scripting {

class RuntimeConditions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk239b50;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RuntimeConditions(::Scripting::RuntimeConditions const& rhs);

    MCNAPI RuntimeConditions(::Scripting::RuntimeConditions&& rhs);

    MCNAPI explicit RuntimeConditions(::std::vector<::Scripting::RuntimeCondition> const& runtimeConditions);

    MCNAPI bool empty() const;
#endif

    MCNAPI ::Scripting::RuntimeConditions getMissing(::Scripting::RuntimeConditions const& runtimeConditions);

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::RuntimeConditions& operator=(::Scripting::RuntimeConditions const& rhs);
#endif

    MCNAPI ::std::string toString() const;

#if defined(LL_PLAT_A)
    MCNAPI ~RuntimeConditions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuntimeConditions() = default;

#if !defined(LL_PLAT_A)
    RuntimeConditions(::Scripting::RuntimeConditions const& rhs) = default;

    RuntimeConditions(::Scripting::RuntimeConditions&& rhs) = default;

    explicit RuntimeConditions(::std::vector<::Scripting::RuntimeCondition> const& runtimeConditions);

    ::Scripting::RuntimeConditions& operator=(::Scripting::RuntimeConditions const& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::RuntimeConditions const& rhs);

    MCNAPI void* $constructor(::Scripting::RuntimeConditions&& rhs);

    MCNAPI void* $constructor(::std::vector<::Scripting::RuntimeCondition> const& runtimeConditions);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
