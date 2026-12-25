#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentAfterEvent.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
namespace ScriptModuleMinecraft { template <typename T0, typename T1> class ScriptCustomComponentToExecute; }
namespace ScriptModuleMinecraft { template <typename T0> struct ScriptCustomComponentPubSubAdapterStorage; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
struct ScriptCustomComponentPubSubAdapterAfterEvent {};

template <>
struct ScriptCustomComponentPubSubAdapterAfterEvent<::ScriptModuleMinecraft::ScriptItemCustomComponentInterface>
: public ::ScriptModuleMinecraft::ScriptCustomComponentAfterEvent {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptCustomComponentPubSubAdapterAfterEvent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentToExecute<
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface const&,
        void>>
    tryGetComponentsToExecute(
        ::ScriptModuleMinecraft::ScriptCustomComponentPubSubAdapterStorage<
            ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface> const& eventData
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
