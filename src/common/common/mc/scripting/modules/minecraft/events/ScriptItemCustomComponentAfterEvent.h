#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentAfterEvent.h"
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentPubSubAdapterAfterEvent.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemCustomComponentAfterEvent
: public ::ScriptModuleMinecraft::ScriptCustomComponentPubSubAdapterAfterEvent<
      ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptItemCustomComponentAfterEvent() /*override*/ = default;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
