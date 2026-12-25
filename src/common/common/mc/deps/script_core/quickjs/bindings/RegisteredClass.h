#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Scripting::QuickJS {

class RegisteredClass {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk752b72;
    ::ll::UntypedStorage<4, 4> mUnkaa1d62;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RegisteredClass(::Scripting::ClassBinding const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegisteredClass& operator=(RegisteredClass const&);
    RegisteredClass();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
