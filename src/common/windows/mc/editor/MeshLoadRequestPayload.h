#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class MeshLoadRequestPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MeshLoadRequestPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk38a064;
    ::ll::UntypedStorage<8, 32> mUnkafbf94;
    ::ll::UntypedStorage<4, 4>  mUnk96ac54;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MeshLoadRequestPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeshLoadRequestPayload(::Editor::Network::MeshLoadRequestPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshLoadRequestPayload() = default;

    MeshLoadRequestPayload(::std::string const&, ::std::string const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshLoadRequestPayload& operator=(MeshLoadRequestPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::MeshLoadRequestPayload const&);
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
