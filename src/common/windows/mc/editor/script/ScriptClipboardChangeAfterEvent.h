#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptClipboardChangeAfterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4064a0;
    ::ll::UntypedStorage<1, 1>  mUnk1d9702;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptClipboardChangeAfterEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptClipboardChangeAfterEvent(::mce::UUID const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClipboardChangeAfterEvent& operator=(ScriptClipboardChangeAfterEvent const&);
    ScriptClipboardChangeAfterEvent();
    ScriptClipboardChangeAfterEvent(ScriptClipboardChangeAfterEvent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
