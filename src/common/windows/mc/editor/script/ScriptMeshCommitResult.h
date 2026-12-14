#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMeshCommitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2a4262;
    ::ll::UntypedStorage<4, 4>  mUnk6bcaf5;
    ::ll::UntypedStorage<8, 32> mUnke7feb0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshCommitResult& operator=(ScriptMeshCommitResult const&);
    ScriptMeshCommitResult();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
