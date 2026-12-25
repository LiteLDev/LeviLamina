#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptDataStoreModalToolChangeRequestedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkbb7c60;
    ::ll::UntypedStorage<8, 40> mUnk2fbe44;
    ::ll::UntypedStorage<1, 1>  mUnk4c84c1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDataStoreModalToolChangeRequestedEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreModalToolChangeRequestedEvent(::std::optional<::std::string>, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreModalToolChangeRequestedEvent& operator=(ScriptDataStoreModalToolChangeRequestedEvent const&);
    ScriptDataStoreModalToolChangeRequestedEvent();
    ScriptDataStoreModalToolChangeRequestedEvent(ScriptDataStoreModalToolChangeRequestedEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
