#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/MinimapTrackingMode.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class MinimapTrackingModePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapTrackingModePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4bd93e;
    ::ll::UntypedStorage<4, 4>  mUnka74e8a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapTrackingModePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapTrackingModePayload() = default;

    MinimapTrackingModePayload(::mce::UUID const&, ::Editor::Services::MinimapTrackingMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapTrackingModePayload& operator=(MinimapTrackingModePayload const&);
    MinimapTrackingModePayload(MinimapTrackingModePayload const&);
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
