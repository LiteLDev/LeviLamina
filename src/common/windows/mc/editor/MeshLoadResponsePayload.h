#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MeshLoadResponsePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MeshLoadResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka896bc;
    ::ll::UntypedStorage<1, 1>  mUnk46e571;
    ::ll::UntypedStorage<8, 32> mUnk86eb3b;
    ::ll::UntypedStorage<8, 32> mUnk5ff0a1;
    ::ll::UntypedStorage<8, 32> mUnkd83473;
    ::ll::UntypedStorage<4, 4>  mUnk234a95;
    ::ll::UntypedStorage<4, 4>  mUnkfdb89b;
    ::ll::UntypedStorage<8, 24> mUnk8b77aa;
    ::ll::UntypedStorage<4, 12> mUnk1c3776;
    ::ll::UntypedStorage<4, 12> mUnk4d9a58;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeshLoadResponsePayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshLoadResponsePayload(::Editor::Network::MeshLoadResponsePayload const&);

    MCNAPI ::Editor::Network::MeshLoadResponsePayload& operator=(::Editor::Network::MeshLoadResponsePayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshLoadResponsePayload() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshLoadResponsePayload const&);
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
