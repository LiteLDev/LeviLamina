#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class PersistenceQuerySharedGroupPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PersistenceQuerySharedGroupPayload> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistenceQuerySharedGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceQuerySharedGroupPayload() = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
