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

class WidgetDeleteComponentPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetDeleteComponentPayload>,
  public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbb8b8d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetDeleteComponentPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetDeleteComponentPayload() = default;

    WidgetDeleteComponentPayload(::mce::UUID const&, ::mce::UUID const&, ::mce::UUID const&, ::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetDeleteComponentPayload& operator=(WidgetDeleteComponentPayload const&);
    WidgetDeleteComponentPayload(WidgetDeleteComponentPayload const&);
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
