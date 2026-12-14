#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/script/ScriptWidgetGroup_ServiceInterface.h"
#include "mc/editor/script/ScriptWidgetGroup_WidgetInterface.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
namespace Editor::Network { class WidgetStateChangePayload; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetGroupCreateOptions; }
namespace Editor::ScriptModule { class ScriptWidgetGroupErrorInvalidObject; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetGroup : public ::Editor::ScriptModule::ScriptWidgetGroup_ServiceInterface,
                          public ::Editor::ScriptModule::ScriptWidgetGroup_WidgetInterface,
                          public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc37cb7;
    ::ll::UntypedStorage<8, 8>  mUnkd6ac17;
    ::ll::UntypedStorage<8, 8>  mUnk2b6c7d;
    ::ll::UntypedStorage<8, 16> mUnk467353;
    ::ll::UntypedStorage<8, 24> mUnkf6057e;
    ::ll::UntypedStorage<4, 4>  mUnk60dbd3;
    ::ll::UntypedStorage<1, 1>  mUnk9a75fb;
    ::ll::UntypedStorage<1, 1>  mUnk9e74de;
    ::ll::UntypedStorage<1, 1>  mUnka85b0a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetGroup();

    virtual void _performDeleteGroup() /*override*/;

    virtual void _setValid(bool valid) /*override*/;

    virtual void
    _handleWidgetStateChangePayload(::Editor::Network::WidgetStateChangePayload const& payload) /*override*/;

    virtual void _handleWidgetComponentStateChangePayload(
        ::Editor::Network::WidgetComponentStateChangePayload const& payload
    ) /*override*/;

    virtual void _servicePendingStateChanges() /*override*/;

    virtual ::Scripting::Result_deprecated<void> _deleteWidget(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidget> widgetToDelete
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _forEachWidget(
        ::std::function<bool(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>)> fn
    ) const;

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject> _scriptDeselectAll();

    MCNAPI ::Scripting::Result<bool, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject>
    _scriptGetBoundsVisible() const;

    MCNAPI ::Scripting::Result<bool, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject>
    _scriptGetVisible() const;

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject> _scriptSelectAll();

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject>
    _scriptSetBoundsVisible(bool visible);

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetGroupErrorInvalidObject>
    _scriptSetVisible(bool visible);

    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>>
    getWidget(::mce::UUID const& widgetId) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetGroup(::Editor::ScriptModule::ScriptWidgetGroup&&) = default;

    ScriptWidgetGroup(
        ::Editor::ServiceProviderCollection&,
        ::Editor::ScriptModule::ScriptWidgetService&,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetGroupCreateOptions> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetGroup& operator=(ScriptWidgetGroup const&);
    ScriptWidgetGroup();
    ScriptWidgetGroup(ScriptWidgetGroup const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_performDeleteGroup();

    MCNAPI void $_setValid(bool valid);

    MCNAPI void $_handleWidgetStateChangePayload(::Editor::Network::WidgetStateChangePayload const& payload);

    MCNAPI void
    $_handleWidgetComponentStateChangePayload(::Editor::Network::WidgetComponentStateChangePayload const& payload);

    MCNAPI void $_servicePendingStateChanges();

    MCNAPI ::Scripting::Result_deprecated<void>
    $_deleteWidget(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidget> widgetToDelete);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
