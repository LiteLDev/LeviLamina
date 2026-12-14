#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct PersistenceGroupDataCollection; }
// clang-format on

namespace Editor::Network {

class PersistenceSharedGroupPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PersistenceSharedGroupPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk566140;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistenceSharedGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceSharedGroupPayload() = default;

    explicit PersistenceSharedGroupPayload(::Editor::Services::PersistenceGroupDataCollection);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceSharedGroupPayload& operator=(PersistenceSharedGroupPayload const&);
    PersistenceSharedGroupPayload(PersistenceSharedGroupPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
