#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptSelectionManifestData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7194de;
    ::ll::UntypedStorage<1, 1>  mUnk726950;
    ::ll::UntypedStorage<4, 4>  mUnkc0f09d;
    ::ll::UntypedStorage<8, 8>  mUnka4163d;
    ::ll::UntypedStorage<8, 8>  mUnk9b5ca9;
    ::ll::UntypedStorage<8, 24> mUnk940cbc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSelectionManifestData& operator=(ScriptSelectionManifestData const&);
    ScriptSelectionManifestData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
