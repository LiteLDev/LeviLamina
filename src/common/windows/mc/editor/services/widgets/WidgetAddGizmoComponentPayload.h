#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/scripting/Axis.h"
#include "mc/scripting/WidgetGizmoScaleMode.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetAddGizmoComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddGizmoComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnke3ecbc;
    ::ll::UntypedStorage<1, 1>  mUnk7ee091;
    ::ll::UntypedStorage<1, 1>  mUnk55b3c0;
    ::ll::UntypedStorage<1, 1>  mUnkd92587;
    ::ll::UntypedStorage<4, 4>  mUnk5d1446;
    ::ll::UntypedStorage<4, 16> mUnk6628bf;
    ::ll::UntypedStorage<4, 4>  mUnk10228a;
    ::ll::UntypedStorage<4, 12> mUnk657f74;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddGizmoComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddGizmoComponentPayload() = default;

    WidgetAddGizmoComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        bool,
        bool,
        bool,
        bool,
        ::Scripting::WidgetGizmoScaleMode,
        ::std::optional<::Vec3>,
        ::Scripting::Axis,
        ::Vec3 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddGizmoComponentPayload& operator=(WidgetAddGizmoComponentPayload const&);
    WidgetAddGizmoComponentPayload(WidgetAddGizmoComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
