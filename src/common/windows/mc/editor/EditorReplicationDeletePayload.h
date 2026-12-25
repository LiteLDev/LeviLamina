#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class EditorReplicationDeletePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorReplicationDeletePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkbf8582;
    ::ll::UntypedStorage<4, 4>  mUnk4a30ce;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorReplicationDeletePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorReplicationDeletePayload() = default;

    EditorReplicationDeletePayload(::HashedString const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorReplicationDeletePayload& operator=(EditorReplicationDeletePayload const&);
    EditorReplicationDeletePayload(EditorReplicationDeletePayload const&);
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
