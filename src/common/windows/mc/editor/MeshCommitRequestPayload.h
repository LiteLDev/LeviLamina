#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MeshCommitRequestPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MeshCommitRequestPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkde9930;
    ::ll::UntypedStorage<8, 32> mUnk944c40;
    ::ll::UntypedStorage<4, 4>  mUnkaa6023;
    ::ll::UntypedStorage<4, 12> mUnk806786;
    ::ll::UntypedStorage<4, 12> mUnkb875a5;
    ::ll::UntypedStorage<4, 12> mUnk2e8519;
    ::ll::UntypedStorage<8, 32> mUnk5aef86;
    ::ll::UntypedStorage<8, 32> mUnkc7c8b3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeshCommitRequestPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshCommitRequestPayload(::Editor::Network::MeshCommitRequestPayload const&);

    MCNAPI ::Editor::Network::MeshCommitRequestPayload& operator=(::Editor::Network::MeshCommitRequestPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshCommitRequestPayload() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshCommitRequestPayload const&);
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
