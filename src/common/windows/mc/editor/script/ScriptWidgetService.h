#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/script/ScriptWidgetService_GroupInterface.h"
#include "mc/editor/script/ScriptWidgetService_WidgetInterface.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class AABB;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
namespace Editor::Network { class WidgetStateChangePayload; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetGroup; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetService : public ::Editor::ScriptModule::ScriptWidgetService_GroupInterface,
                            public ::Editor::ScriptModule::ScriptWidgetService_WidgetInterface,
                            public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptWidgetService>,
                            public ::Editor::Services::PayloadStoreHelper {
public:
    // ScriptWidgetService inner types define
    using WidgetGroupMap = ::std::
        unordered_map<::mce::UUID, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGroup>>;

    using WidgetGroupPair = ::std::pair<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGroup>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3e6fd0;
    ::ll::UntypedStorage<8, 8>  mUnkf74fbd;
    ::ll::UntypedStorage<8, 16> mUnk82d506;
    ::ll::UntypedStorage<8, 8>  mUnkb00215;
    ::ll::UntypedStorage<4, 24> mUnk2a609b;
    ::ll::UntypedStorage<8, 16> mUnk6db7bd;
    ::ll::UntypedStorage<8, 64> mUnk741f4f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetService();

    virtual ::Scripting::Result_deprecated<void> _groupDeleteGroup(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGroup> groupToDelete
    ) /*override*/;

    virtual ::AABB const& _getDimensionBounds() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptWidgetService(
        ::Editor::ServiceProviderCollection&  serviceProviderCollection,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI void
    _handleWidgetComponentStateChangePayload(::Editor::Network::WidgetComponentStateChangePayload const& payload);

    MCNAPI void _handleWidgetStateChangePayload(::Editor::Network::WidgetStateChangePayload const& payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetService(::Editor::ScriptModule::ScriptWidgetService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetService& operator=(ScriptWidgetService const&);
    ScriptWidgetService();
    ScriptWidgetService(ScriptWidgetService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&  serviceProviderCollection,
        ::Scripting::WeakLifetimeScope const& scope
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
    MCNAPI ::Scripting::Result_deprecated<void>
    $_groupDeleteGroup(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGroup> groupToDelete);

    MCNAPI ::AABB const& $_getDimensionBounds() const;
    // NOLINTEND
};

} // namespace Editor::ScriptModule
