#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceGroupItemChangeAction.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct PersistenceGroupItemMetadata; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class PersistenceGroupItemPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PersistenceGroupItemPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnkeb54d2;
    ::ll::UntypedStorage<4, 4>  mUnke45d2e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistenceGroupItemPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceGroupItemPayload() = default;

    PersistenceGroupItemPayload(
        ::Editor::Services::PersistenceGroupItemMetadata,
        ::Editor::Services::PersistenceGroupItemChangeAction
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceGroupItemPayload& operator=(PersistenceGroupItemPayload const&);
    PersistenceGroupItemPayload(PersistenceGroupItemPayload const&);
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
