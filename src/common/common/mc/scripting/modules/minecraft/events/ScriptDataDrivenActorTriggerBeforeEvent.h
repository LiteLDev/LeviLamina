#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace Scripting { class WeakLifetimeScope; }
struct ActorDefinitionModifier;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptDataDrivenActorTriggerBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>               mActor;
    ::std::string                             mEvent;
    bool                                      mCancel;
    ::std::vector<::ActorDefinitionModifier>& mModifiers;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataDrivenActorTriggerBeforeEvent(
        ::Actor&,
        ::std::string const&,
        ::std::vector<::ActorDefinitionModifier>&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataDrivenActorTriggerBeforeEvent& operator=(ScriptDataDrivenActorTriggerBeforeEvent const&);
    ScriptDataDrivenActorTriggerBeforeEvent();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
