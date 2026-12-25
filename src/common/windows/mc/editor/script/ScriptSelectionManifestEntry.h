#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptSelectionManifestEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5b6f5c;
    ::ll::UntypedStorage<8, 8>  mUnkb205bf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptSelectionManifestEntry();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSelectionManifestEntry& operator=(ScriptSelectionManifestEntry const&);
    ScriptSelectionManifestEntry();
    ScriptSelectionManifestEntry(ScriptSelectionManifestEntry const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
