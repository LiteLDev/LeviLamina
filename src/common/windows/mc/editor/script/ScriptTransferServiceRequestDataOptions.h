#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransferServiceRequestDataOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>  mUnka87912;
    ::ll::UntypedStorage<8, 40> mUnk3946d7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransferServiceRequestDataOptions& operator=(ScriptTransferServiceRequestDataOptions const&);
    ScriptTransferServiceRequestDataOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindInterface();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
