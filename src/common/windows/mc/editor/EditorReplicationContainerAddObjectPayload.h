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

class EditorReplicationContainerAddObjectPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorReplicationContainerAddObjectPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk96bf1b;
    ::ll::UntypedStorage<4, 8>  mUnk6fc927;
    ::ll::UntypedStorage<8, 56> mUnkb23edb;
    ::ll::UntypedStorage<8, 48> mUnkb9ed93;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorReplicationContainerAddObjectPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorReplicationContainerAddObjectPayload() = default;

    EditorReplicationContainerAddObjectPayload(::HashedString const&, ::HashedString const&, ::HashedString const&);

    EditorReplicationContainerAddObjectPayload(::HashedString const&, uint64, ::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorReplicationContainerAddObjectPayload& operator=(EditorReplicationContainerAddObjectPayload const&);
    EditorReplicationContainerAddObjectPayload(EditorReplicationContainerAddObjectPayload const&);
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
