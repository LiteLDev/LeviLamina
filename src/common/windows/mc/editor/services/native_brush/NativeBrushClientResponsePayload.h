#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushClientResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushClientResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk775307;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushClientResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushClientResponsePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushClientResponsePayload& operator=(NativeBrushClientResponsePayload const&);
    NativeBrushClientResponsePayload(NativeBrushClientResponsePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
