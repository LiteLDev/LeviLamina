#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class WidgetPrimComponentAxialSphere; }
namespace Editor::Network { class WidgetPrimComponentBox; }
namespace Editor::Network { class WidgetPrimComponentCone; }
namespace Editor::Network { class WidgetPrimComponentCuboid; }
namespace Editor::Network { class WidgetPrimComponentCylinder; }
namespace Editor::Network { class WidgetPrimComponentDisc; }
namespace Editor::Network { class WidgetPrimComponentEllipsoid; }
namespace Editor::Network { class WidgetPrimComponentLine; }
namespace Editor::Network { class WidgetPrimComponentPyramid; }
namespace Editor::Network { class WidgetPrimComponentWireframeMesh; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetChangeRenderPrimComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetChangeRenderPrimComponentPayload>,
  public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk8aaca6;
    ::ll::UntypedStorage<8, 112> mUnk14f04d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetChangeRenderPrimComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetChangeRenderPrimComponentPayload() = default;

    WidgetChangeRenderPrimComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::variant<
            ::Editor::Network::WidgetPrimComponentBox,
            ::Editor::Network::WidgetPrimComponentLine,
            ::Editor::Network::WidgetPrimComponentDisc,
            ::Editor::Network::WidgetPrimComponentAxialSphere,
            ::Editor::Network::WidgetPrimComponentCylinder,
            ::Editor::Network::WidgetPrimComponentPyramid,
            ::Editor::Network::WidgetPrimComponentEllipsoid,
            ::Editor::Network::WidgetPrimComponentCuboid,
            ::Editor::Network::WidgetPrimComponentCone,
            ::Editor::Network::WidgetPrimComponentWireframeMesh>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetChangeRenderPrimComponentPayload& operator=(WidgetChangeRenderPrimComponentPayload const&);
    WidgetChangeRenderPrimComponentPayload(WidgetChangeRenderPrimComponentPayload const&);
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
