#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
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

class WidgetAddRenderPrimComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddRenderPrimComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnk46a850;
    ::ll::UntypedStorage<4, 4>   mUnkc21ffc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddRenderPrimComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WidgetAddRenderPrimComponentPayload(::Editor::Network::WidgetAddRenderPrimComponentPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddRenderPrimComponentPayload() = default;

    WidgetAddRenderPrimComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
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
            ::Editor::Network::WidgetPrimComponentWireframeMesh>,
        int
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddRenderPrimComponentPayload& operator=(WidgetAddRenderPrimComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::WidgetAddRenderPrimComponentPayload const&);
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
