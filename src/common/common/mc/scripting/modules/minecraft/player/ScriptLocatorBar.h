#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/world/WaypointGroup.h"
#include "mc/world/actor/player/ServerLocatorBar.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleMinecraft { class ScriptRGB; }
namespace ScriptModuleMinecraft { class ScriptWaypoint; }
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace ScriptModuleMinecraft { struct ScriptWaypointTextureSelector; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptLocatorBar {
public:
    // ScriptLocatorBar inner types declare
    // clang-format off
    struct WaypointEntry;
    // clang-format on

    // ScriptLocatorBar inner types define
    struct WaypointEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWaypoint> mScriptWaypoint;
        ::Bedrock::PubSub::Subscription                                               mOnWaypointSetProperty;
        ::Bedrock::PubSub::Subscription                                               mOnRemove;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaypointEntry();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WaypointEntry(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWaypoint>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaypointEntry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                       mPlayerRef;
    ::ServerLocatorBar::GroupStrongHandle mWaypointGroupHandle;
    bool                                  mHandleInitialized;
    ::std::map<::WaypointGroup::WaypointHandle, ::ScriptModuleMinecraft::ScriptLocatorBar::WaypointEntry> mWaypoints;
    int const                                                                                             mMaxCount;
    ::Bedrock::PubSub::Subscription mOnInvalidWaypointRemoved;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _initializeGroupHandle();

    MCNAPI void _onWaypointPropertyUpdate(
        ::std::variant<
            bool,
            ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
            ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
            ::ScriptModuleMinecraft::ScriptDimensionLocation> const& type,
        ::WaypointGroup::WaypointHandle                              handle
    );

    MCNAPI void _onWaypointRemoveEvent(::WaypointGroup::WaypointHandle handle);

    MCNAPI void _removeInvalidWaypoints(::std::vector<::WaypointGroup::WaypointHandle> const& handles);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptLocatorBar(::Player const&);

    explicit ScriptLocatorBar(::WeakEntityRef);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLocatorBar();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
