#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MeshInfoSyncPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MeshInfoSyncPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkdd32de;
    ::ll::UntypedStorage<8, 32> mUnkdfc144;
    ::ll::UntypedStorage<4, 4>  mUnkd4caaa;
    ::ll::UntypedStorage<4, 4>  mUnk7fda26;
    ::ll::UntypedStorage<8, 24> mUnk2d52d9;
    ::ll::UntypedStorage<4, 12> mUnk3e5b88;
    ::ll::UntypedStorage<4, 12> mUnkae806d;
    ::ll::UntypedStorage<1, 1>  mUnk400991;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeshInfoSyncPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshInfoSyncPayload(::Editor::Network::MeshInfoSyncPayload const&);

    MCNAPI ::Editor::Network::MeshInfoSyncPayload& operator=(::Editor::Network::MeshInfoSyncPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshInfoSyncPayload() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshInfoSyncPayload const&);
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
