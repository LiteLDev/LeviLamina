#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ScriptDeferredFlushTracker;
#endif
namespace ScriptModuleMinecraft { struct ScriptAfterEventSignalHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAfterEventList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptAfterEventSignalHandle> mSignalHandles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void deferredFlush(::ScriptDeferredFlushTracker& deferredTracker);

    MCNAPI ::std::vector<::ScriptModuleMinecraft::ScriptAfterEventSignalHandle const*>
    getAllSignalsByEventType(uint64 signalHashCode) const;

    MCNAPI void postFlush();

    MCNAPI void preFlush();

    MCNAPI ~ScriptAfterEventList();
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

} // namespace ScriptModuleMinecraft
