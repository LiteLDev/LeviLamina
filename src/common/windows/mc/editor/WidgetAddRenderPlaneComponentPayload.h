#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RenderPlaneGridResolution.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class WidgetAddRenderPlaneComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddRenderPlaneComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk27ced5;
    ::ll::UntypedStorage<4, 16> mUnk83f70b;
    ::ll::UntypedStorage<4, 16> mUnkdef26a;
    ::ll::UntypedStorage<4, 4>  mUnkca1bf7;
    ::ll::UntypedStorage<4, 4>  mUnkf83b92;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddRenderPlaneComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddRenderPlaneComponentPayload() = default;

    WidgetAddRenderPlaneComponentPayload(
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
        ::Editor::Widgets::RenderPlaneGridResolution,
        int
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddRenderPlaneComponentPayload& operator=(WidgetAddRenderPlaneComponentPayload const&);
    WidgetAddRenderPlaneComponentPayload(WidgetAddRenderPlaneComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
