#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptCommitMeshOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk825c1d;
    ::ll::UntypedStorage<4, 12> mUnk78c76c;
    ::ll::UntypedStorage<4, 16> mUnk85d160;
    ::ll::UntypedStorage<4, 12> mUnk3f0644;
    ::ll::UntypedStorage<8, 32> mUnk4435b6;
    ::ll::UntypedStorage<8, 32> mUnk9281e8;
    ::ll::UntypedStorage<8, 40> mUnk617466;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCommitMeshOptions& operator=(ScriptCommitMeshOptions const&);
    ScriptCommitMeshOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
