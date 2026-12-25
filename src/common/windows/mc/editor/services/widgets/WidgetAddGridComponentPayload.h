#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/scripting/Plane.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec2;
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Network {

class WidgetAddGridComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddGridComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4388b6;
    ::ll::UntypedStorage<4, 16> mUnkda188e;
    ::ll::UntypedStorage<4, 8>  mUnk406a2b;
    ::ll::UntypedStorage<4, 8>  mUnk8c0d55;
    ::ll::UntypedStorage<4, 8>  mUnka517bf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddGridComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddGridComponentPayload() = default;

    WidgetAddGridComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::Scripting::Plane,
        ::mce::Color const&,
        ::Vec2 const&,
        ::Vec2 const&,
        ::Vec2 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddGridComponentPayload& operator=(WidgetAddGridComponentPayload const&);
    WidgetAddGridComponentPayload(WidgetAddGridComponentPayload const&);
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
