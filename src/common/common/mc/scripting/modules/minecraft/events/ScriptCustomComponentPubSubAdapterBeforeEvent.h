#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentBeforeEvent.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
class Mob;
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1, typename T2, typename T3, typename T4>
struct ScriptCustomComponentPubSubAdapterBeforeEvent {};

template <>
struct ScriptCustomComponentPubSubAdapterBeforeEvent<
    ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface,
    int&,
    ::ItemStack&,
    ::Actor&,
    ::Mob&> : public ::ScriptModuleMinecraft::ScriptCustomComponentBeforeEvent<int&, ::ItemStack&, ::Actor&, ::Mob&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCustomComponentPubSubAdapterBeforeEvent() /*override*/ = default;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
