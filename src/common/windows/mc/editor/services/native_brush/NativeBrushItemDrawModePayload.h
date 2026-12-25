#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushItemDrawModePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushItemDrawModePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnkf70b47;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushItemDrawModePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushItemDrawModePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushItemDrawModePayload& operator=(NativeBrushItemDrawModePayload const&);
    NativeBrushItemDrawModePayload(NativeBrushItemDrawModePayload const&);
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
