#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Scripting::QuickJS {

class RegisteredInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk977f6d;
    ::ll::UntypedStorage<8, 24> mUnk299f0a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RegisteredInterface(::Scripting::InterfaceBinding const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegisteredInterface& operator=(RegisteredInterface const&);
    RegisteredInterface();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
