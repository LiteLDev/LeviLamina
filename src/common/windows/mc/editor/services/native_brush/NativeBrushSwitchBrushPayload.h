#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushSwitchBrushPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushSwitchBrushPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk6673bc;
    ::ll::UntypedStorage<4, 8> mUnkbe9b56;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushSwitchBrushPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushSwitchBrushPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushSwitchBrushPayload& operator=(NativeBrushSwitchBrushPayload const&);
    NativeBrushSwitchBrushPayload(NativeBrushSwitchBrushPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
