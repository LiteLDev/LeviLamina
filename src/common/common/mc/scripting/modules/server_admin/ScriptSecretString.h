#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptSecretString : public ::Scripting::WeakHandleFromThis<::ScriptModuleServerAdmin::ScriptSecretString> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk678137;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptSecretString(::ScriptModuleServerAdmin::ScriptSecretString const&);

    MCNAPI ~ScriptSecretString();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptSecretString(::ScriptModuleServerAdmin::ScriptSecretString const&) = default;
#endif

    ScriptSecretString(::ScriptModuleServerAdmin::ScriptSecretString&&) = default;

    explicit ScriptSecretString(::std::string);

    ::ScriptModuleServerAdmin::ScriptSecretString&
    operator=(::ScriptModuleServerAdmin::ScriptSecretString const&) = default;

    ::ScriptModuleServerAdmin::ScriptSecretString& operator=(::ScriptModuleServerAdmin::ScriptSecretString&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSecretString();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleServerAdmin::ScriptSecretString const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
