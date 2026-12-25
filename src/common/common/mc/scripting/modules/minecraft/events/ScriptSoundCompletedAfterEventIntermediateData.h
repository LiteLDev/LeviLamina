#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ScriptSoundCompletedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mSoundInstanceId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptSoundCompletedAfterEventIntermediateData(::std::string soundInstanceId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptSoundCompletedAfterEventIntermediateData(::std::string soundInstanceId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSoundCompletedAfterEventIntermediateData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string soundInstanceId);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
