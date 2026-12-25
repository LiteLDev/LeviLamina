#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptExportConfigsResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk84f423;
    ::ll::UntypedStorage<1, 1>  mUnk65c379;
    ::ll::UntypedStorage<8, 40> mUnkaf5f19;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptExportConfigsResponse();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptExportConfigsResponse& operator=(ScriptExportConfigsResponse const&);
    ScriptExportConfigsResponse();
    ScriptExportConfigsResponse(ScriptExportConfigsResponse const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
