#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"

// auto generated forward declare list
// clang-format off
class AsyncVerdictPromise;
namespace ScriptModuleServerAdmin { struct DisconnectedError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleServerAdmin {

struct ScriptAsyncPlayerJoinBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkc5d505;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk37f06d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk20fa97;
    ::ll::UntypedStorage<1, 2>                     mUnk2b7791;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3a5664;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptAsyncPlayerJoinBeforeEvent(::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptAsyncPlayerJoinBeforeEvent();
#endif

    MCNAPI ::Scripting::Result<void, ::ScriptModuleServerAdmin::DisconnectedError>
    disallowJoin(::std::optional<::std::string> message);

    MCNAPI ::Scripting::Result<void, ::ScriptModuleServerAdmin::DisconnectedError>
    disconnect(::std::optional<::std::string> disconnectReason);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent&
    operator=(::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent const&);

    MCNAPI ::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent&
    operator=(::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAsyncPlayerJoinBeforeEvent(
        ::std::shared_ptr<::AsyncVerdictPromise>&,
        ::std::string,
        ::std::string,
        ::SubClientId,
        ::std::string
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptAsyncPlayerJoinBeforeEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptAsyncPlayerJoinBeforeEvent& operator=(ScriptAsyncPlayerJoinBeforeEvent const&);
    ScriptAsyncPlayerJoinBeforeEvent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent const&);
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
