#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/scripting/SplineType.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/editor/services/widgets/WidgetComponentBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetAddSplineComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddSplineComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkda6953;
    ::ll::UntypedStorage<4, 4>  mUnk72ed9a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddSplineComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WidgetAddSplineComponentPayload(::Editor::Network::WidgetAddSplineComponentPayload const&);

    MCNAPI ::Editor::Network::WidgetAddSplineComponentPayload&
    operator=(::Editor::Network::WidgetAddSplineComponentPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddSplineComponentPayload() = default;

    WidgetAddSplineComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        ::std::vector<::mce::UUID>,
        ::Scripting::RenderHelper::SplineType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddSplineComponentPayload& operator=(WidgetAddSplineComponentPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::WidgetAddSplineComponentPayload const&);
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
