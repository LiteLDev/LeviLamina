#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/WidgetComponentType.h"
#include "mc/editor/script/ScriptWidgetComponent_WidgetInterface.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentBaseOptions; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentBase
: public ::Editor::ScriptModule::ScriptWidgetComponent_WidgetInterface,
  public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetComponentBase> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2e01be;
    ::ll::UntypedStorage<8, 8>  mUnk2ae312;
    ::ll::UntypedStorage<1, 1>  mUnk3edffa;
    ::ll::UntypedStorage<8, 32> mUnkd38136;
    ::ll::UntypedStorage<8, 16> mUnk882b45;
    ::ll::UntypedStorage<8, 32> mUnk8e7511;
    ::ll::UntypedStorage<4, 12> mUnkc87277;
    ::ll::UntypedStorage<1, 1>  mUnk4f80ca;
    ::ll::UntypedStorage<1, 1>  mUnke2205c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentBase();

    virtual ::Editor::Widgets::WidgetComponentType const getComponentType() const = 0;

    virtual void
    _handleWidgetComponentStateChange(::Editor::Network::WidgetComponentStateChangePayload const& payload) /*override*/;

    virtual void _onOwnerPositionUpdate() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptWidgetComponentBase(::Editor::ScriptModule::ScriptWidgetComponentBase const&);

    MCNAPI ScriptWidgetComponentBase(
        ::Editor::ServiceProviderCollection&                                      serviceProviders,
        ::mce::UUID const&                                                        componentId,
        ::std::string const&                                                      componentName,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>  owner,
        ::Editor::ScriptModule::ScriptWidgetService&                              parentService,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentBaseOptions> options
    );

    MCNAPI ::Vec3 const getWorldPosition() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentBase& operator=(ScriptWidgetComponentBase const&);
    ScriptWidgetComponentBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptWidgetComponentBase const&);

    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&                                      serviceProviders,
        ::mce::UUID const&                                                        componentId,
        ::std::string const&                                                      componentName,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>  owner,
        ::Editor::ScriptModule::ScriptWidgetService&                              parentService,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentBaseOptions> options
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_handleWidgetComponentStateChange(::Editor::Network::WidgetComponentStateChangePayload const& payload);

    MCNAPI void $_onOwnerPositionUpdate();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
