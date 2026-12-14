#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/scripting/Version.h"

namespace ScriptModuleMinecraft::Releases {

struct VersionRelease {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::Version version;
    ::Scripting::Version commonDependencyVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~VersionRelease();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::Releases
