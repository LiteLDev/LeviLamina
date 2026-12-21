#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/script/ScriptAnnotationSettings.h"

namespace Editor::ScriptModule {

struct ScriptTextAnnotationSettings : public ::Editor::ScriptModule::ScriptAnnotationSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk4f2b26;
    ::ll::UntypedStorage<1, 2>  mUnkaa04e4;
    ::ll::UntypedStorage<8, 32> mUnk89acf3;
    ::ll::UntypedStorage<4, 8>  mUnk75e36d;
    ::ll::UntypedStorage<1, 2>  mUnk1bf5fa;
    ::ll::UntypedStorage<8, 32> mUnk9a5fa0;
    ::ll::UntypedStorage<4, 8>  mUnkcf33e4;
    ::ll::UntypedStorage<4, 8>  mUnk80e4fe;
    ::ll::UntypedStorage<4, 8>  mUnk998964;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptTextAnnotationSettings(::Editor::ScriptModule::ScriptTextAnnotationSettings const&);

    MCNAPI ~ScriptTextAnnotationSettings();

    MCNAPI ::Editor::ScriptModule::ScriptTextAnnotationSettings&
    operator=(::Editor::ScriptModule::ScriptTextAnnotationSettings const&);

    MCNAPI ::Editor::ScriptModule::ScriptTextAnnotationSettings&
    operator=(::Editor::ScriptModule::ScriptTextAnnotationSettings&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTextAnnotationSettings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptTextAnnotationSettings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
