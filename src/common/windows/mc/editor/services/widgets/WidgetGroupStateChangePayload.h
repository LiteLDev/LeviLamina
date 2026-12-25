#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetGroupStateChangePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetGroupStateChangePayload>,
  public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnkc33955;
    ::ll::UntypedStorage<1, 2> mUnk66d53a;
    ::ll::UntypedStorage<1, 2> mUnk96cd0c;
    ::ll::UntypedStorage<1, 2> mUnk1a61c4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetGroupStateChangePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetGroupStateChangePayload() = default;

    WidgetGroupStateChangePayload(::mce::UUID const&, ::mce::UUID const&, ::std::optional<::mce::UUID>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetGroupStateChangePayload& operator=(WidgetGroupStateChangePayload const&);
    WidgetGroupStateChangePayload(WidgetGroupStateChangePayload const&);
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
