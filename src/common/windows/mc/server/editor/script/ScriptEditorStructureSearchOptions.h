#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

class ScriptEditorStructureSearchOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk185421;
    ::ll::UntypedStorage<8, 40> mUnk72e590;
    ::ll::UntypedStorage<8, 32> mUnkb259d4;
    ::ll::UntypedStorage<8, 40> mUnkf9565c;
    ::ll::UntypedStorage<8, 40> mUnk2db1ac;
    ::ll::UntypedStorage<8, 40> mUnk37b8e8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEditorStructureSearchOptions& operator=(ScriptEditorStructureSearchOptions const&);
    ScriptEditorStructureSearchOptions();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
