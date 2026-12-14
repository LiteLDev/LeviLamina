#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransferServiceCollectionSettingsIdentifiersDataResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4481b6;
    ::ll::UntypedStorage<1, 1>  mUnk79175d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransferServiceCollectionSettingsIdentifiersDataResponse&
    operator=(ScriptTransferServiceCollectionSettingsIdentifiersDataResponse const&);
    ScriptTransferServiceCollectionSettingsIdentifiersDataResponse();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
