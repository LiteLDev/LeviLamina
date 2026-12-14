#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptDataStoreModalToolActivationChangedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk105820;
    ::ll::UntypedStorage<1, 1>  mUnkb7b492;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreModalToolActivationChangedEvent(::std::optional<::std::string>, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreModalToolActivationChangedEvent& operator=(ScriptDataStoreModalToolActivationChangedEvent const&);
    ScriptDataStoreModalToolActivationChangedEvent();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
