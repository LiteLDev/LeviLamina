#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { struct RuntimeStats; }
// clang-format on

namespace ScriptModuleDebugUtilities {

struct ScriptRuntimeStats {
public:
    // member variables
    // NOLINTBEGIN
    int64 mMemoryAllocatedLimit;
    int64 mMemoryAllocatedCount;
    int64 mMemoryAllocatedSize;
    int64 mMemoryUsedCount;
    int64 mMemoryUsedSize;
    int64 mAtomCount;
    int64 mAtomSize;
    int64 mStringCount;
    int64 mStringSize;
    int64 mObjectCount;
    int64 mObjectSize;
    int64 mPropertyCount;
    int64 mPropertySize;
    int64 mFunctionCount;
    int64 mFunctionSize;
    int64 mFunctionCodeSize;
    int64 mFunctionLineCount;
    int64 mArrayCount;
    int64 mFastArrayCount;
    int64 mFastArrayElementCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRuntimeStats() = default;

    explicit ScriptRuntimeStats(::Scripting::RuntimeStats&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
