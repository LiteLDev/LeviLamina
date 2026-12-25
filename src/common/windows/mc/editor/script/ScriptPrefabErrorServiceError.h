#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Editor::ScriptModule {

struct ScriptPrefabErrorServiceError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptPrefabErrorServiceError(::std::string const& message);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabErrorServiceError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& message);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
