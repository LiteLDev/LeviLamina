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
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptEditorStructureSearchOptions(::Editor::ScriptModule::ScriptEditorStructureSearchOptions const&);

    MCNAPI ~ScriptEditorStructureSearchOptions();

    MCNAPI ::Editor::ScriptModule::ScriptEditorStructureSearchOptions&
    operator=(::Editor::ScriptModule::ScriptEditorStructureSearchOptions const&);

    MCNAPI ::Editor::ScriptModule::ScriptEditorStructureSearchOptions&
    operator=(::Editor::ScriptModule::ScriptEditorStructureSearchOptions&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEditorStructureSearchOptions();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptEditorStructureSearchOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
