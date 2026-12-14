#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ScriptAfterEventSignalHandle {
public:
    // member variables
    // NOLINTBEGIN
    uint64                      mSignalHashCode;
    ::ll::UntypedStorage<8, 32> mSignal;
    uint64                      mInstanceHashCode;
    ::std::string const         mEventTypeName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptAfterEventSignalHandle();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
