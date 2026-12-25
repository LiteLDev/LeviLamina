#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::API {

class EditorScriptAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkd22c2d;
    ::ll::UntypedStorage<8, 32> mUnk5c076b;
    ::ll::UntypedStorage<8, 32> mUnk6f9bd5;
    ::ll::UntypedStorage<8, 32> mUnkcddd1f;
    ::ll::UntypedStorage<8, 16> mUnk810f83;
    ::ll::UntypedStorage<8, 16> mUnk1fcb41;
    ::ll::UntypedStorage<8, 8>  mUnk4e46f7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorScriptAPI(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope const& scope);

    MCNAPI ~EditorScriptAPI();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorScriptAPI& operator=(EditorScriptAPI const&);
    EditorScriptAPI();
    EditorScriptAPI(EditorScriptAPI const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::API
