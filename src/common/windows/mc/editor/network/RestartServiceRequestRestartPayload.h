#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class RestartServiceRequestRestartPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RestartServiceRequestRestartPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnk47ff0d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RestartServiceRequestRestartPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RestartServiceRequestRestartPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RestartServiceRequestRestartPayload& operator=(RestartServiceRequestRestartPayload const&);
    RestartServiceRequestRestartPayload(RestartServiceRequestRestartPayload const&);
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
