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

class MinimapMapSizePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapMapSizePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk43fdfd;
    ::ll::UntypedStorage<4, 4>  mUnke01acb;
    ::ll::UntypedStorage<4, 4>  mUnk613463;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapMapSizePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapMapSizePayload() = default;

    MinimapMapSizePayload(::mce::UUID const&, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapMapSizePayload& operator=(MinimapMapSizePayload const&);
    MinimapMapSizePayload(MinimapMapSizePayload const&);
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
