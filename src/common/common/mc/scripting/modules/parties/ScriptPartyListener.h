#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleParties { class ScriptPartiesAfterEvents; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace ScriptModuleParties {

struct ScriptPartyListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4a031c;
    ::ll::UntypedStorage<8, 16> mUnkf04680;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartyListener(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::ScriptModuleParties::ScriptPartiesAfterEvents>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartyListener& operator=(ScriptPartyListener const&);
    ScriptPartyListener();
    // NOLINTEND
};

} // namespace ScriptModuleParties
