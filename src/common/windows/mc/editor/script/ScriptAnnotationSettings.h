#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptAnnotationSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>  mUnkc27acd;
    ::ll::UntypedStorage<8, 40> mUnk945802;
    ::ll::UntypedStorage<8, 32> mUnk6459d9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptAnnotationSettings();

    MCNAPI ::Editor::ScriptModule::ScriptAnnotationSettings&
    operator=(::Editor::ScriptModule::ScriptAnnotationSettings const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAnnotationSettings();
    ScriptAnnotationSettings(ScriptAnnotationSettings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
