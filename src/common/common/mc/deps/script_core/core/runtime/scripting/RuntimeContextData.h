#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IDependencyLoader; }
namespace Scripting { class IPrinter; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ModuleBindingBundle; }
// clang-format on

namespace Scripting {

struct RuntimeContextData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnkd50403;
    ::ll::UntypedStorage<8, 168> mUnk858850;
    ::ll::UntypedStorage<8, 8>   mUnkd1929d;
    ::ll::UntypedStorage<8, 8>   mUnk221595;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuntimeContextData(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::ModuleBindingBundle&&,
        ::Scripting::IDependencyLoader*,
        ::Scripting::IPrinter*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuntimeContextData& operator=(RuntimeContextData const&);
    RuntimeContextData();
    // NOLINTEND
};

} // namespace Scripting
