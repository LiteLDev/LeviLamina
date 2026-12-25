#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec2;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class MinimapFreeCenterPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapFreeCenterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3e766a;
    ::ll::UntypedStorage<4, 8>  mUnkdaf125;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapFreeCenterPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapFreeCenterPayload() = default;

    MinimapFreeCenterPayload(::mce::UUID const&, ::Vec2 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapFreeCenterPayload& operator=(MinimapFreeCenterPayload const&);
    MinimapFreeCenterPayload(MinimapFreeCenterPayload const&);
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
