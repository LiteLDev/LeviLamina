#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransferBiomeConfigurationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc3312f;
    ::ll::UntypedStorage<8, 32> mUnk7f29b2;
    ::ll::UntypedStorage<8, 32> mUnkfb7f8c;
    ::ll::UntypedStorage<8, 32> mUnk2e96af;
    ::ll::UntypedStorage<8, 32> mUnkbc08eb;
    ::ll::UntypedStorage<8, 32> mUnk8a5f9d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransferBiomeConfigurationData& operator=(ScriptTransferBiomeConfigurationData const&);
    ScriptTransferBiomeConfigurationData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
