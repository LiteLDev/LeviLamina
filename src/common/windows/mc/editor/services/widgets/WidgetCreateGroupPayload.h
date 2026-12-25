#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/GroupSelectionMode.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/editor/services/widgets/WidgetCommonBasePayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class WidgetCreateGroupPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::WidgetCreateGroupPayload>,
                                 public ::Editor::Network::WidgetCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkde5da4;
    ::ll::UntypedStorage<4, 4>  mUnkc3b51f;
    ::ll::UntypedStorage<1, 1>  mUnk6923c5;
    ::ll::UntypedStorage<1, 1>  mUnkfb1cb2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WidgetCreateGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WidgetCreateGroupPayload() = default;

    WidgetCreateGroupPayload(::mce::UUID const&, ::mce::UUID const&, ::Editor::Widgets::GroupSelectionMode, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WidgetCreateGroupPayload& operator=(WidgetCreateGroupPayload const&);
    WidgetCreateGroupPayload(WidgetCreateGroupPayload const&);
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
