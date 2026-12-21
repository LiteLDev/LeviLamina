#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class SavePersistenceGroupPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::SavePersistenceGroupPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnkf7e68e;
    ::ll::UntypedStorage<8, 136> mUnk162a91;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SavePersistenceGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SavePersistenceGroupPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SavePersistenceGroupPayload& operator=(SavePersistenceGroupPayload const&);
    SavePersistenceGroupPayload(SavePersistenceGroupPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
