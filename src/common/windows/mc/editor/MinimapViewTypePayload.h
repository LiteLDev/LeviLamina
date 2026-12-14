#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/MinimapViewType.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class MinimapViewTypePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapViewTypePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb30dce;
    ::ll::UntypedStorage<4, 4>  mUnk2c9417;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapViewTypePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapViewTypePayload() = default;

    MinimapViewTypePayload(::mce::UUID const&, ::Editor::Services::MinimapViewType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapViewTypePayload& operator=(MinimapViewTypePayload const&);
    MinimapViewTypePayload(MinimapViewTypePayload const&);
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
