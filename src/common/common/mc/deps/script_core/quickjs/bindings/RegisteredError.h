#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace Scripting::QuickJS {

class RegisteredError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8fda0a;
    ::ll::UntypedStorage<4, 4> mUnk62feda;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RegisteredError(::Scripting::ErrorBinding const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegisteredError& operator=(RegisteredError const&);
    RegisteredError();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
