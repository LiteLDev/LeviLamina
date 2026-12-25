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
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetAddGuideSensorComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetAddGuideSensorComponentPayload>,
  public ::Editor::Network::WidgetComponentBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2b2aa8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetAddGuideSensorComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetAddGuideSensorComponentPayload() = default;

    WidgetAddGuideSensorComponentPayload(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Vec3 const&,
        bool,
        bool,
        uint
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetAddGuideSensorComponentPayload& operator=(WidgetAddGuideSensorComponentPayload const&);
    WidgetAddGuideSensorComponentPayload(WidgetAddGuideSensorComponentPayload const&);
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
