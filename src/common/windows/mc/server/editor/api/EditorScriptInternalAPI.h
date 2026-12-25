#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::API {

class EditorScriptInternalAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3ade94;
    ::ll::UntypedStorage<8, 40> mUnk525849;
    ::ll::UntypedStorage<8, 32> mUnk618daa;
    ::ll::UntypedStorage<8, 32> mUnkf404f0;
    ::ll::UntypedStorage<8, 8>  mUnkb0224a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorScriptInternalAPI(::Editor::API::EditorScriptInternalAPI const&);

    MCNAPI
    EditorScriptInternalAPI(::Editor::ServiceProviderCollection& services, ::Scripting::WeakLifetimeScope const& scope);

    MCNAPI ~EditorScriptInternalAPI();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorScriptInternalAPI& operator=(EditorScriptInternalAPI const&);
    EditorScriptInternalAPI();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::API::EditorScriptInternalAPI const&);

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
