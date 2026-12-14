#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct GuidePlaneData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptGuidePlane {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7bf40c;
    ::ll::UntypedStorage<4, 12> mUnkea6022;
    ::ll::UntypedStorage<4, 12> mUnkcef26d;
    ::ll::UntypedStorage<1, 1>  mUnk34e42d;
    ::ll::UntypedStorage<8, 24> mUnk1cc4ca;
    ::ll::UntypedStorage<8, 24> mUnkd8f505;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptGuidePlane(::Editor::GuidePlaneData const& data);

    MCNAPI ~ScriptGuidePlane();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptGuidePlane() = default;

    ScriptGuidePlane(::Editor::ScriptModule::ScriptGuidePlane const&) = default;

    ScriptGuidePlane(::Editor::ScriptModule::ScriptGuidePlane&&) = default;

    ::Editor::ScriptModule::ScriptGuidePlane& operator=(::Editor::ScriptModule::ScriptGuidePlane const&) = default;

    ::Editor::ScriptModule::ScriptGuidePlane& operator=(::Editor::ScriptModule::ScriptGuidePlane&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::GuidePlaneData const& data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
