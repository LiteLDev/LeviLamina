#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class PrefabDBServerInstanceCommandPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PrefabDBServerInstanceCommandPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk1b0408;
    ::ll::UntypedStorage<1, 2>  mUnk4b4804;
    ::ll::UntypedStorage<1, 2>  mUnk96bfc4;
    ::ll::UntypedStorage<1, 2>  mUnk483b23;
    ::ll::UntypedStorage<1, 2>  mUnkeb2645;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PrefabDBServerInstanceCommandPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBServerInstanceCommandPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBServerInstanceCommandPayload& operator=(PrefabDBServerInstanceCommandPayload const&);
    PrefabDBServerInstanceCommandPayload(PrefabDBServerInstanceCommandPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
