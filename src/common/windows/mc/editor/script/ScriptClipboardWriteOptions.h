#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptClipboardWriteOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>  mUnkd80f14;
    ::ll::UntypedStorage<1, 2>  mUnke59e6b;
    ::ll::UntypedStorage<4, 16> mUnkaad074;
    ::ll::UntypedStorage<4, 16> mUnk27b850;
    ::ll::UntypedStorage<1, 2>  mUnk21cbb1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClipboardWriteOptions& operator=(ScriptClipboardWriteOptions const&);
    ScriptClipboardWriteOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
