#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushSetBrushBlockMaskPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushSetBrushBlockMaskPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb28b05;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushSetBrushBlockMaskPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushSetBrushBlockMaskPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushSetBrushBlockMaskPayload& operator=(NativeBrushSetBrushBlockMaskPayload const&);
    NativeBrushSetBrushBlockMaskPayload(NativeBrushSetBrushBlockMaskPayload const&);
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
