#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushElevationPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushElevationPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk211be2;
    ::ll::UntypedStorage<4, 8> mUnkb4bc2a;
    ::ll::UntypedStorage<4, 8> mUnk91ee7c;
    ::ll::UntypedStorage<4, 8> mUnk9c80e0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushElevationPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushElevationPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushElevationPayload& operator=(NativeBrushElevationPayload const&);
    NativeBrushElevationPayload(NativeBrushElevationPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
