#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class RestartServiceRestartResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RestartServiceRestartResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk1162b1;
    ::ll::UntypedStorage<8, 40> mUnk534b01;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RestartServiceRestartResponsePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RestartServiceRestartResponsePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RestartServiceRestartResponsePayload& operator=(RestartServiceRestartResponsePayload const&);
    RestartServiceRestartResponsePayload(RestartServiceRestartResponsePayload const&);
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
