#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceGroupChangeAction.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct PersistenceGroupMetadata; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class PersistenceGroupPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::PersistenceGroupPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 128> mUnk72b92b;
    ::ll::UntypedStorage<4, 4>   mUnk137ed3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistenceGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupPayload() = default;

    PersistenceGroupPayload(
        ::Editor::Services::PersistenceGroupMetadata,
        ::Editor::Services::PersistenceGroupChangeAction
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroupPayload& operator=(PersistenceGroupPayload const&);
    PersistenceGroupPayload(PersistenceGroupPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
