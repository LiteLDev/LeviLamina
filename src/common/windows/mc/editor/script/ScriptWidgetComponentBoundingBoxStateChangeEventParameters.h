#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentBoundingBoxStateChangeEventParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk429025;
    ::ll::UntypedStorage<8, 32> mUnk47c3fa;
    ::ll::UntypedStorage<4, 4>  mUnkefc20a;
    ::ll::UntypedStorage<4, 16> mUnk771374;
    ::ll::UntypedStorage<4, 16> mUnk2ea37d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentBoundingBoxStateChangeEventParameters&
    operator=(ScriptWidgetComponentBoundingBoxStateChangeEventParameters const&);
    ScriptWidgetComponentBoundingBoxStateChangeEventParameters();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
