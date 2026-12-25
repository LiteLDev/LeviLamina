#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleParties { struct ScriptPartyChangedIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleParties {

struct ScriptPartyChangedAfterEvent {
public:
    // ScriptPartyChangedAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleParties::ScriptPartyChangedIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnk5ca029;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk82b81c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartyChangedAfterEvent(
        ::std::shared_ptr<::ScriptModuleParties::ScriptPartyChangedIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartyChangedAfterEvent& operator=(ScriptPartyChangedAfterEvent const&);
    ScriptPartyChangedAfterEvent();
    // NOLINTEND
};

} // namespace ScriptModuleParties
