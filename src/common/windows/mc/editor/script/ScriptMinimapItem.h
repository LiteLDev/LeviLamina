#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class EditorMinimapServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptMinimapItem : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptMinimapItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke07fd1;
    ::ll::UntypedStorage<8, 16> mUnk802f81;
    ::ll::UntypedStorage<8, 16> mUnke7de9a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> addMultiplayerMarker() const;

    MCNAPI ::Scripting::Result_deprecated<void> removeAllCustomMarkers(::std::string const& dimensionId) const;

    MCNAPI ::Scripting::Result_deprecated<void> removeLocationMarker(::std::string const& dimensionId) const;

    MCNAPI ::Scripting::Result_deprecated<void> removeMultiplayerMarker() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMinimapItem(::Editor::ScriptModule::ScriptMinimapItem&&) = default;

    ScriptMinimapItem(
        ::mce::UUID const&,
        ::std::weak_ptr<::Editor::Services::EditorMinimapServiceProvider>,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptMinimapItem() = default;

    ::Editor::ScriptModule::ScriptMinimapItem& operator=(::Editor::ScriptModule::ScriptMinimapItem&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMinimapItem& operator=(ScriptMinimapItem const&);
    ScriptMinimapItem();
    ScriptMinimapItem(ScriptMinimapItem const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindMinimapMarkerData();

    MCNAPI static ::Scripting::EnumBinding bindMinimapMarkerType();

    MCNAPI static ::Scripting::EnumBinding bindMinimapTrackingMode();

    MCNAPI static ::Scripting::EnumBinding bindMinimapViewType();

    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
