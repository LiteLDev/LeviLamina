#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Editor::ScriptModule {

struct ScriptPrefabErrorStringInvalidLength : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk49318d;
    ::ll::UntypedStorage<4, 4>  mUnk37cb35;
    ::ll::UntypedStorage<4, 4>  mUnk6e0a3a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrefabErrorStringInvalidLength(::std::string const& s, int len, int maxLen);

    MCNAPI ~ScriptPrefabErrorStringInvalidLength();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabErrorStringInvalidLength& operator=(ScriptPrefabErrorStringInvalidLength const&);
    ScriptPrefabErrorStringInvalidLength();
    ScriptPrefabErrorStringInvalidLength(ScriptPrefabErrorStringInvalidLength const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& s, int len, int maxLen);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
