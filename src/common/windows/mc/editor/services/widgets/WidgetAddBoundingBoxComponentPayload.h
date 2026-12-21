#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/scripting/WidgetGizmoScaleMode.h"
#include "mc/server/editor/selection/INetworkPayload.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class WidgetPrimBoundingBoxLimit; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetAddBoundingBoxComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddBoundingBoxComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk1d5b04;
    ::ll::UntypedStorage<4, 16> mUnk8bef20;
    ::ll::UntypedStorage<4, 16> mUnkbdad98;
    ::ll::UntypedStorage<1, 1>  mUnk4ef50b;
    ::ll::UntypedStorage<1, 1>  mUnkef23f8;
    ::ll::UntypedStorage<4, 12> mUnkeda952;
    ::ll::UntypedStorage<4, 12> mUnkd6c138;
    ::ll::UntypedStorage<1, 1>  mUnk4fe6d5;
    ::ll::UntypedStorage<4, 4>  mUnkdbc4d3;
    ::ll::UntypedStorage<1, 1>  mUnk619aa1;
    ::ll::UntypedStorage<4, 4>  mUnkf525e1;
    ::ll::UntypedStorage<4, 32> mUnk121790;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddBoundingBoxComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddBoundingBoxComponentPayload() = default;

    WidgetAddBoundingBoxComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::Vec3 const&,
        ::mce::Color const&,
        ::mce::Color const&,
        ::Rotation,
        ::Mirror,
        ::Vec3 const&,
        ::Vec3 const&,
        bool,
        bool,
        uint,
        ::Scripting::WidgetGizmoScaleMode,
        ::Editor::Network::WidgetPrimBoundingBoxLimit
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddBoundingBoxComponentPayload& operator=(WidgetAddBoundingBoxComponentPayload const&);
    WidgetAddBoundingBoxComponentPayload(WidgetAddBoundingBoxComponentPayload const&);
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
