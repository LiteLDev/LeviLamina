#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleParties { struct ScriptPartyDestinationCookieResponseIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleParties {

struct ScriptPartyDestinationCookieResponseAfterEvent {
public:
    // ScriptPartyDestinationCookieResponseAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleParties::ScriptPartyDestinationCookieResponseIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5a729b;
    ::ll::UntypedStorage<1, 1>                     mUnkf519ad;
    ::ll::UntypedStorage<8, 32>                    mUnk3b3af3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb0db27;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptPartyDestinationCookieResponseAfterEvent(
        ::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent const&
    );

    MCNAPI ~ScriptPartyDestinationCookieResponseAfterEvent();

    MCNAPI ::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent&
    operator=(::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartyDestinationCookieResponseAfterEvent(
        ::std::shared_ptr<::ScriptModuleParties::ScriptPartyDestinationCookieResponseIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartyDestinationCookieResponseAfterEvent& operator=(ScriptPartyDestinationCookieResponseAfterEvent const&);
    ScriptPartyDestinationCookieResponseAfterEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent const&);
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

} // namespace ScriptModuleParties
