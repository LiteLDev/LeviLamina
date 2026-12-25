#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Scripting {

struct Error : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Error(::std::string const& message_);

#if defined(LL_PLAT_A)
    MCNAPI explicit Error(::Scripting::BaseError const& base);

    MCNAPI void overrideName(::std::string const& name_);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Error(::std::string const& name_, ::std::string const& message_);

#if !defined(LL_PLAT_A)
    explicit Error(::Scripting::BaseError const& base);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Error();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& message_);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::BaseError const& base);
#endif
    // NOLINTEND
};

} // namespace Scripting
