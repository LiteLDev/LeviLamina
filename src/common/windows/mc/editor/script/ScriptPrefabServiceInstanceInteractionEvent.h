#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptPrefabServiceInstanceInteractionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7c9528;
    ::ll::UntypedStorage<4, 4>  mUnkb0d9d1;
    ::ll::UntypedStorage<8, 56> mUnkca7d90;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabServiceInstanceInteractionEvent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabServiceInstanceInteractionEvent& operator=(ScriptPrefabServiceInstanceInteractionEvent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindEnum();

    MCNAPI static ::Scripting::ClassBinding bindEventScript();

    MCNAPI static ::Scripting::ClassBinding bindPublisherScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
