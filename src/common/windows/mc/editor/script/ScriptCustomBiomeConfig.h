#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct CustomBiome;
// clang-format on

namespace Editor::ScriptModule {

struct ScriptCustomBiomeConfig {
public:
    // ScriptCustomBiomeConfig inner types define
    using List = ::std::vector<::Editor::ScriptModule::ScriptCustomBiomeConfig>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk67d170;
    ::ll::UntypedStorage<8, 24> mUnka5149b;
    ::ll::UntypedStorage<8, 24> mUnk846cc1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCustomBiomeConfig(::Editor::ScriptModule::ScriptCustomBiomeConfig const&);

    MCNAPI ~ScriptCustomBiomeConfig();

    MCNAPI void addToMap(::std::map<::std::string, ::CustomBiome>& map) const;

    MCNAPI ::Editor::ScriptModule::ScriptCustomBiomeConfig&
    operator=(::Editor::ScriptModule::ScriptCustomBiomeConfig&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomBiomeConfig& operator=(ScriptCustomBiomeConfig const&);
    ScriptCustomBiomeConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptCustomBiomeConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
