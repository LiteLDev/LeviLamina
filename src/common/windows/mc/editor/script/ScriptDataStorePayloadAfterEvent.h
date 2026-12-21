#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptDataStorePayloadAfterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7c5b36;
    ::ll::UntypedStorage<8, 32> mUnkc87752;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptDataStorePayloadAfterEvent(::std::string const& dataTag, ::std::string const& payload);

    MCNAPI ScriptDataStorePayloadAfterEvent(::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent const&);

    MCNAPI ::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent&
    operator=(::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStorePayloadAfterEvent& operator=(ScriptDataStorePayloadAfterEvent const&);
    ScriptDataStorePayloadAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& dataTag, ::std::string const& payload);

    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent const&);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
