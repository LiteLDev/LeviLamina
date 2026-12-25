#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
class Mob;
namespace BlockEvents { class BlockPlayerPlacingEvent; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename... T0>
class ScriptCustomComponentBeforeEvent {};

template <>
class ScriptCustomComponentBeforeEvent<::BlockEvents::BlockPlayerPlacingEvent&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCustomComponentBeforeEvent() = default;

    virtual void updateEngineEvent(::BlockEvents::BlockPlayerPlacingEvent& engineEvent) const = 0;

    virtual bool shouldCancel() const = 0;
    // NOLINTEND
};

template <>
class ScriptCustomComponentBeforeEvent<int&, ::ItemStack&, ::Actor&, ::Mob&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCustomComponentBeforeEvent() = default;

    virtual void updateEngineEvent(int&, ::ItemStack&, ::Actor&, ::Mob&) const = 0;

    virtual bool shouldCancel() const = 0;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
