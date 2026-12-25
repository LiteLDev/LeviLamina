#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptTimeMarker {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                       mName;
    ::gsl::not_null<::WorldClock const*> mClock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptTimeMarker(::HashedString const& timeMarkerName, ::gsl::not_null<::WorldClock const*> clock);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptTimeMarker();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptTimeMarker(::HashedString const& timeMarkerName, ::gsl::not_null<::WorldClock const*> clock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTimeMarker();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::HashedString const& timeMarkerName, ::gsl::not_null<::WorldClock const*> clock);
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

} // namespace ScriptModuleMinecraft
