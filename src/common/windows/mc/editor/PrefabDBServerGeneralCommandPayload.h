#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class PrefabDBServerGeneralCommandPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PrefabDBServerGeneralCommandPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnk9c7a86;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PrefabDBServerGeneralCommandPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBServerGeneralCommandPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBServerGeneralCommandPayload& operator=(PrefabDBServerGeneralCommandPayload const&);
    PrefabDBServerGeneralCommandPayload(PrefabDBServerGeneralCommandPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
