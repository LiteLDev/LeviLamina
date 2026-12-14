#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

namespace ScriptModuleMinecraft {

struct ScriptAfterEventBindingInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                         propertyName;
    ::std::optional<::Scripting::TaggedBinding> propertyReleases;
    ::std::optional<::std::string>              signalName;
    ::std::optional<::Scripting::TaggedBinding> signalReleases;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptAfterEventBindingInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
