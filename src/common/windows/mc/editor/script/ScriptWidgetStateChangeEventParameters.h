#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetStateChangeEventParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkdb333a;
    ::ll::UntypedStorage<8, 32> mUnkff8fb4;
    ::ll::UntypedStorage<1, 2>  mUnk3ac8d3;
    ::ll::UntypedStorage<1, 2>  mUnkdf0001;
    ::ll::UntypedStorage<4, 16> mUnkf97062;
    ::ll::UntypedStorage<4, 12> mUnk4c31ce;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetStateChangeEventParameters() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetStateChangeEventParameters& operator=(ScriptWidgetStateChangeEventParameters const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
