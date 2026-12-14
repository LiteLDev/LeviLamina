#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class MinimapUIVisibilityPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapUIVisibilityPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk224f8b;
    ::ll::UntypedStorage<1, 1>  mUnk1103d0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapUIVisibilityPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapUIVisibilityPayload() = default;

    MinimapUIVisibilityPayload(::mce::UUID const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapUIVisibilityPayload& operator=(MinimapUIVisibilityPayload const&);
    MinimapUIVisibilityPayload(MinimapUIVisibilityPayload const&);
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
