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

class MinimapYLevelPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapYLevelPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkebc2a1;
    ::ll::UntypedStorage<4, 4>  mUnk2d1497;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapYLevelPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapYLevelPayload() = default;

    MinimapYLevelPayload(::mce::UUID const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapYLevelPayload& operator=(MinimapYLevelPayload const&);
    MinimapYLevelPayload(MinimapYLevelPayload const&);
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
