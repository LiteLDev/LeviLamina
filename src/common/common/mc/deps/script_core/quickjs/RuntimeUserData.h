#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class DependencyLocator; }
namespace Scripting { class IRuntime; }
namespace Scripting { class RegistryManager; }
// clang-format on

namespace Scripting::QuickJS {

class RuntimeUserData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkda7c33;
    ::ll::UntypedStorage<8, 8> mUnk8099e4;
    ::ll::UntypedStorage<8, 8> mUnkd06e14;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuntimeUserData(::Scripting::RegistryManager&, ::Scripting::DependencyLocator*, ::Scripting::IRuntime&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuntimeUserData& operator=(RuntimeUserData const&);
    RuntimeUserData();
    // NOLINTEND
};

} // namespace Scripting::QuickJS
