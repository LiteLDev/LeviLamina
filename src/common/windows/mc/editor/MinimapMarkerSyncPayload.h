#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MinimapMarkerSyncPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapMarkerSyncPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkccc5b4;
    ::ll::UntypedStorage<4, 4>  mUnke6aef9;
    ::ll::UntypedStorage<8, 32> mUnkf5cd71;
    ::ll::UntypedStorage<8, 24> mUnkd61631;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapMarkerSyncPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinimapMarkerSyncPayload(::Editor::Network::MinimapMarkerSyncPayload const&);

    MCNAPI ::Editor::Network::MinimapMarkerSyncPayload& operator=(::Editor::Network::MinimapMarkerSyncPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapMarkerSyncPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapMarkerSyncPayload& operator=(MinimapMarkerSyncPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MinimapMarkerSyncPayload const&);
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
